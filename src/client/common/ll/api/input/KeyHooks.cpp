#include <algorithm>
#include <array>
#include <utility>

#include "ll/api/input/KeyHandle.h"
#include "ll/api/input/KeyRegistry.h"
#include "ll/api/memory/Hook.h"

#include "mc/client/input/KeyboardRemappingLayout.h"
#include "mc/client/input/KeyboardType.h"
#include "mc/client/input/MinecraftInputHandler.h"
#include "mc/client/input/RemappingLayout.h"
#include "mc/client/input/VanillaClientInputMappingFactory.h"
#include "mc/client/options/IOptionRegistry.h"
#include "mc/deps/input/InputHandler.h"
#include "mc/deps/input/InputMapping.h"

namespace ll::input {


struct KeyRegistry::Hooks {
    struct KeyboardLayoutsHook;
    struct KeyHandlerRegisterHook0;
    struct KeyHandlerRegisterHook1;
    struct KeyHandlerRegisterHook2;

    using HookReg = memory::
        HookRegistrar<KeyboardLayoutsHook, KeyHandlerRegisterHook0, KeyHandlerRegisterHook1, KeyHandlerRegisterHook2>;

    static HookReg hookRegister;
};

static thread_local std::array<RemappingLayout const*, 2> keyboardLayoutsInDefaults{};

LL_TYPE_INSTANCE_HOOK(
    KeyRegistry::Hooks::KeyboardLayoutsHook,
    ll::memory::HookPriority::High,
    VanillaClientInputMappingFactory,
    &VanillaClientInputMappingFactory::$createInputMappingTemplates,
    void,
    IOptionRegistry& options
) {
    auto const previous = std::exchange(
        keyboardLayoutsInDefaults,
        {options.getKeyboardRemappingByType(KeyboardType::Standard).get(),
         options.getKeyboardRemappingByType(KeyboardType::FullKeyboard).get()}
    );
    origin(options);
    keyboardLayoutsInDefaults = previous;
}

LL_TYPE_INSTANCE_HOOK(
    KeyRegistry::Hooks::KeyHandlerRegisterHook0,
    ll::memory::HookPriority::High,
    RemappingLayout,
    &RemappingLayout::assignDefaultMapping,
    void,
    std::vector<::Keymapping>&& newDefaultMapping
) {
    if (std::ranges::contains(keyboardLayoutsInDefaults, static_cast<RemappingLayout const*>(this))) {
        ll::input::KeyRegistry::getInstance().processPendingKeyMappings(newDefaultMapping);
    }
    origin(std::move(newDefaultMapping));
}

LL_TYPE_INSTANCE_HOOK(
    KeyRegistry::Hooks::KeyHandlerRegisterHook1,
    ll::memory::HookPriority::High,
    MinecraftInputHandler,
    &MinecraftInputHandler::$_registerInputHandlers,
    void
) {
    origin();
    ll::input::KeyRegistry::getInstance().registerAllKeysToInputHandler(*this);
}

LL_TYPE_INSTANCE_HOOK(
    KeyRegistry::Hooks::KeyHandlerRegisterHook2,
    ll::memory::HookPriority::High,
    VanillaClientInputMappingFactory,
    &VanillaClientInputMappingFactory::$_updateKeyboardAndMouseControls,
    void,
    IOptionRegistry& options
) {
    origin(options);
    for (auto& mapping : mActiveInputMappings) {
        ll::input::KeyRegistry::getInstance().registerKeyboardInputs(
            *this,
            mapping.first,
            mapping.second.keyboardMapping,
            mapping.second.mouseMapping,
            FocusImpact::Neutral
        );
    }
}


KeyRegistry::Hooks::HookReg KeyRegistry::Hooks::hookRegister;

} // namespace ll::input
