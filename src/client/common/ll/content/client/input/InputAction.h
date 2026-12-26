#pragma once

#include <array>
#include <chrono>
#include <concepts>
#include <cstddef>
#include <cstdint>
#include <memory>
#include <span>
#include <string>
#include <string_view>
#include <type_traits>
#include <utility>
#include <variant>
#include <vector>

#include "ll/api/base/Meta.h"

#include "ll/content/registry/Holder.h"
#include "ll/content/registry/Ref.h"
#include "ll/content/registry/RegistryTraits.h"

#include "mc/client/input/ButtonIndiciesEnum.h"
#include "mc/client/input/TriggerIndiciesEnum.h"

class IClientInstance;

namespace ll::content::client {

struct InputContext;
struct InputAction;

} // namespace ll::content::client

namespace ll::content::core::input {

class BehaviorEvents;

} // namespace ll::content::core::input

namespace ll::content {

template <>
struct RegistryTraits<client::InputContext> {
    static constexpr std::string_view Name = "levilamina:input_context";
    static constexpr RegistrySide     Side = RegistrySide::Client;
    using Definition                       = client::InputContext;
};

template <>
struct RegistryTraits<client::InputAction> {
    static constexpr std::string_view Name = "levilamina:input_action";
    static constexpr RegistrySide     Side = RegistrySide::Client;
    using Definition                       = client::InputAction;
};

} // namespace ll::content

namespace ll::content::client {

struct InputContext {
    std::vector<std::string> mappings;
    Ref<InputContext>        mappingsFrom;
    int                      priority{};
};

enum class Modifier : std::uint8_t {
    None    = 0,
    Control = 1 << 0,
    Shift   = 1 << 1,
    Alt     = 1 << 2,
};

[[nodiscard]] constexpr Modifier operator|(Modifier lhs, Modifier rhs) noexcept {
    return static_cast<Modifier>(static_cast<std::uint8_t>(lhs) | static_cast<std::uint8_t>(rhs));
}

[[nodiscard]] constexpr Modifier operator&(Modifier lhs, Modifier rhs) noexcept {
    return static_cast<Modifier>(static_cast<std::uint8_t>(lhs) & static_cast<std::uint8_t>(rhs));
}

namespace detail {

inline void onlyUppercaseLettersDigitsAndSpaceNameTheirKeys() noexcept {}

inline constexpr int MouseButtonOffset = 100;

inline constexpr int TriggerOffset = 100;

} // namespace detail

struct KeyCombo {
    int      key{};
    Modifier modifiers{};

    constexpr KeyCombo() noexcept = default;

    constexpr KeyCombo(int code, Modifier held = Modifier::None) noexcept // NOLINT(google-explicit-constructor)
    : key(code),
      modifiers(held) {}

    consteval KeyCombo(char character, Modifier held = Modifier::None) noexcept // NOLINT(google-explicit-constructor)
    : key(character),
      modifiers(held) {
        if ((character < 'A' || character > 'Z') && (character < '0' || character > '9') && character != ' ') {
            detail::onlyUppercaseLettersDigitsAndSpaceNameTheirKeys();
        }
    }

    bool operator==(KeyCombo const&) const = default;
};

[[nodiscard]] constexpr int mouseButton(int button) noexcept { return button - detail::MouseButtonOffset; }

enum class GamepadButton : int {
    A            = static_cast<int>(::ButtonIndiciesEnum::Facebuttondown),
    B            = static_cast<int>(::ButtonIndiciesEnum::Facebuttonright),
    X            = static_cast<int>(::ButtonIndiciesEnum::Facebuttonleft),
    Y            = static_cast<int>(::ButtonIndiciesEnum::Facebuttonup),
    DpadUp       = static_cast<int>(::ButtonIndiciesEnum::Dpadup),
    DpadDown     = static_cast<int>(::ButtonIndiciesEnum::Dpaddown),
    DpadLeft     = static_cast<int>(::ButtonIndiciesEnum::Dpadleft),
    DpadRight    = static_cast<int>(::ButtonIndiciesEnum::Dpaddright),
    LeftStick    = static_cast<int>(::ButtonIndiciesEnum::Ls),
    RightStick   = static_cast<int>(::ButtonIndiciesEnum::Rs),
    LeftBumper   = static_cast<int>(::ButtonIndiciesEnum::Lb),
    RightBumper  = static_cast<int>(::ButtonIndiciesEnum::Rb),
    Select       = static_cast<int>(::ButtonIndiciesEnum::Select),
    Start        = static_cast<int>(::ButtonIndiciesEnum::Start),
    LeftTrigger  = static_cast<int>(::TriggerIndiciesEnum::Lt) - detail::TriggerOffset,
    RightTrigger = static_cast<int>(::TriggerIndiciesEnum::Rt) - detail::TriggerOffset,
};

namespace trigger {

struct Press {};

struct Release {};

struct Hold {
    std::chrono::milliseconds after{500};
};

struct Tap {
    std::chrono::milliseconds within{500};
};

struct DoubleTap {
    std::chrono::milliseconds within{500};
};

} // namespace trigger

using Trigger = std::variant<trigger::Press, trigger::Release, trigger::Hold, trigger::Tap, trigger::DoubleTap>;

struct InputActionContext {
    ::IClientInstance&                  client;
    Holder<InputAction> const&          action;
    std::chrono::steady_clock::duration held{};
    bool                                triggered{};
};

namespace detail {

// clang-format off
#define LL_CONTENT_INPUT_EVENTS(X)                                                                                     \
    X(Started)                                                                                                         \
    X(Triggered)                                                                                                       \
    X(Completed)
// clang-format on

enum class InputEventId : std::uint8_t {
#define LL_CONTENT_INPUT_EVENT_ID(Name) Name,
    LL_CONTENT_INPUT_EVENTS(LL_CONTENT_INPUT_EVENT_ID)
#undef LL_CONTENT_INPUT_EVENT_ID
};

struct InputEventHandler {
    InputEventId event{};
    void (*invoke)(void const* value, InputActionContext const& context){};
};

#define LL_CONTENT_INPUT_EVENT_HOOK(Name)                                                                              \
    struct On##Name {                                                                                                  \
        static constexpr InputEventId event = InputEventId::Name;                                                      \
                                                                                                                       \
        using Context = InputActionContext;                                                                            \
                                                                                                                       \
        template <class T>                                                                                             \
        static constexpr bool namedBy = requires { &T::on##Name; };                                                    \
                                                                                                                       \
        template <class T, class... Args>                                                                              \
        static constexpr bool accepts = requires(T& self, Args... args) { self.on##Name(args...); };                   \
                                                                                                                       \
        template <class T>                                                                                             \
        static constexpr bool callableOn = requires(T const& self, InputActionContext const& context) {                \
            { self.on##Name(context) } -> std::same_as<void>;                                                          \
        };                                                                                                             \
                                                                                                                       \
        template <class T>                                                                                             \
        static void invoke(void const* value, InputActionContext const& context) {                                     \
            static_cast<T const*>(value)->on##Name(context);                                                           \
        }                                                                                                              \
    };
LL_CONTENT_INPUT_EVENTS(LL_CONTENT_INPUT_EVENT_HOOK)
#undef LL_CONTENT_INPUT_EVENT_HOOK

#define LL_CONTENT_INPUT_EVENT_LISTED(Name) ::push_back<On##Name>
using InputEventHooks = meta::TypeList<> LL_CONTENT_INPUT_EVENTS(LL_CONTENT_INPUT_EVENT_LISTED);
#undef LL_CONTENT_INPUT_EVENT_LISTED

template <class T, class... Hooks>
[[nodiscard]] consteval bool declaresInputHook(meta::TypeList<Hooks...>) noexcept {
    return (content::detail::DeclaresHook<Hooks, T> || ...);
}

template <class T>
concept InputBehaviorValue = std::is_class_v<T> && declaresInputHook<T>(InputEventHooks{});

template <class T, class Hooks = InputEventHooks>
struct InputHandlersOf;

template <class T, class... Hooks>
struct InputHandlersOf<T, meta::TypeList<Hooks...>> {
#define LL_CONTENT_INPUT_EVENT_AGREED(Name)                                                                            \
    static_assert(                                                                                                     \
        content::detail::DeclaresHookAsAgreed<On##Name, T>,                                                            \
        "a public member on" #Name " must be callable as void(InputActionContext const&) const"                        \
    );
    LL_CONTENT_INPUT_EVENTS(LL_CONTENT_INPUT_EVENT_AGREED)
#undef LL_CONTENT_INPUT_EVENT_AGREED

    static constexpr std::size_t count = (std::size_t{} + ... + std::size_t{Hooks::template callableOn<T>});

    static constexpr std::array<InputEventHandler, count> value = [] {
        std::array<InputEventHandler, count> handlers{};
        std::size_t                          next = 0;
        (
            [&] {
                if constexpr (Hooks::template callableOn<T>) {
                    handlers[next++] = {Hooks::event, &Hooks::template invoke<T>};
                }
            }(),
            ...);
        return handlers;
    }();
};

#undef LL_CONTENT_INPUT_EVENTS

} // namespace detail

class InputBehavior {
public:
    InputBehavior() noexcept = default;

    template <detail::InputBehaviorValue T>
        requires std::move_constructible<T>
    InputBehavior(T value) // NOLINT(google-explicit-constructor)
    : mHandlers(detail::InputHandlersOf<T>::value),
      mValue(std::make_shared<T const>(std::move(value))) {}

private:
    friend core::input::BehaviorEvents;

    std::span<detail::InputEventHandler const> mHandlers;
    std::shared_ptr<void const>                mValue;
};

struct InputAction {
    Ref<InputContext>          context;
    std::vector<KeyCombo>      keyboard;
    std::vector<GamepadButton> gamepad;
    Trigger                    trigger;
    bool                       toggleable{};
    std::string                section;
    bool                       whileTyping{};
    InputBehavior              behavior;
};

LLNDAPI Holder<InputContext> gameplayContext();

LLNDAPI Holder<InputContext> screenContext();

LLNDAPI std::string actionName(Holder<InputAction> const& action);

LLNDAPI bool isActive(::IClientInstance const& client, Holder<InputAction> const& action);

LLNDAPI std::string bindingText(::IClientInstance& client, Holder<InputAction> const& action);

LLAPI void setActive(::IClientInstance& client, Holder<InputContext> const& context, bool active);

LLNDAPI bool isActive(::IClientInstance const& client, Holder<InputContext> const& context);

} // namespace ll::content::client
