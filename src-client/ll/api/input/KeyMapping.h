#pragma once

#include <functional>
#include <memory>
#include <optional>
#include <string>
#include <string_view>
#include <vector>

#include "ll/api/base/Macro.h"
#include "ll/api/base/StdInt.h"
#include "ll/api/mod/NativeMod.h"

#include "mc/deps/core/string/StringHash.h"
#include "mc/deps/input/enums/FocusImpact.h"

class IClientInstance;

namespace ll::input {

class KeyRegistry;

struct InputContext {
    std::vector<std::string> mappings;
    std::vector<std::string> prefixes;

    [[nodiscard]] static InputContext gameplay() { return {{}, {"gamePlay"}}; }
    [[nodiscard]] static InputContext screen() { return {{}, {"screen"}}; }
    [[nodiscard]] static InputContext universal() { return {{}, {""}}; }

    LLNDAPI bool contains(std::string_view mappingName) const;

    bool operator==(InputContext const&) const = default;
};

enum class WheelDirection : uchar {
    Up,
    Down,
};

struct KeyMappingSettings {
    std::string                   category;
    std::vector<int>              defaultKeys;
    std::vector<int>              defaultModifierKeys;
    std::vector<std::string>      sourceButtons;
    std::optional<WheelDirection> wheel;
    float                         minHoldTime     = 0.0f;
    InputContext                  context         = InputContext::gameplay();
    FocusImpact                   focusImpact     = FocusImpact::Neutral;
    bool                          remappable      = true;
    bool                          toggle          = false;
    bool                          forwardToScreen = false;
};

struct KeyConflict {
    std::string              action;
    std::vector<std::string> inputMappings;
};

class KeyMapping {
    friend KeyRegistry;

    struct Impl;
    std::unique_ptr<Impl> mImpl;

    KeyMapping(std::string name, KeyMappingSettings settings, std::weak_ptr<mod::Mod> owner);

public:
    using Callback   = std::function<void(::FocusImpact, ::IClientInstance&)>;
    using ListenerId = uint64;

    LLAPI ~KeyMapping();

    KeyMapping(KeyMapping const&)            = delete;
    KeyMapping& operator=(KeyMapping const&) = delete;

    LLNDAPI std::string const& getName() const;

    LLNDAPI std::string const& getActionName() const;

    LLNDAPI std::string const& getButtonName() const;

    LLNDAPI StringHash getButtonId() const;

    LLNDAPI std::shared_ptr<mod::Mod> getOwner() const;

    LLNDAPI KeyMappingSettings const& getSettings() const;

    LLNDAPI std::vector<int> const& getKeys() const;

    LLNDAPI std::vector<int> const& getModifierKeys() const;

    LLNDAPI bool isRegistered() const;

    LLNDAPI bool isEnabled() const;

    LLNDAPI bool isDefault() const;

    LLNDAPI bool isDown() const;

    LLNDAPI bool consumePress();

    LLNDAPI std::vector<KeyConflict> getConflicts() const;

    LLAPI void setEnabled(bool enabled);

    LLAPI void setSettings(KeyMappingSettings settings);

    LLAPI void setKeys(std::vector<int> keys);

    LLAPI void setModifierKeys(std::vector<int> modifierKeys);

    LLAPI void resetToDefault();

    LLAPI ListenerId
    onPress(Callback callback, bool suspendable = false, std::weak_ptr<mod::Mod> owner = mod::NativeMod::current());

    LLAPI ListenerId
    onRelease(Callback callback, bool suspendable = false, std::weak_ptr<mod::Mod> owner = mod::NativeMod::current());

    LLAPI bool removeListener(ListenerId id);
};

} // namespace ll::input
