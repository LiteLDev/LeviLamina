#include "ll/api/input/KeyRegistry.h"
#include "ll/api/input/KeyMapping.h"

#include "ll/api/base/Containers.h"
#include "ll/api/i18n/I18n.h"
#include "ll/api/io/FileUtils.h"
#include "ll/api/memory/Hook.h"
#include "ll/api/mod/Mod.h"
#include "ll/api/mod/ModManagerRegistry.h"
#include "ll/api/service/TargetedBedrock.h"
#include "ll/api/utils/ErrorUtils.h"
#include "ll/core/LeviLamina.h"

#include "mc/client/game/ClientInstance.h"
#include "mc/client/game/Config.h"
#include "mc/client/game/IClientInstance.h"
#include "mc/client/gui/screens/AbstractScene.h"
#include "mc/client/input/ClientInputHandler.h"
#include "mc/client/input/KeyboardRemappingLayout.h"
#include "mc/client/input/KeyboardType.h"
#include "mc/client/input/Keymapping.h"
#include "mc/client/input/MinecraftInputHandler.h"
#include "mc/client/input/RemappingLayout.h"
#include "mc/client/input/VanillaClientInputMappingFactory.h"
#include "mc/client/options/IOptionRegistry.h"
#include "mc/deps/input/ChordButtonMapping.h"
#include "mc/deps/input/InputHandler.h"
#include "mc/deps/input/InputMapping.h"
#include "mc/deps/input/Keyboard.h"
#include "mc/deps/input/KeyboardInputMapping.h"
#include "mc/deps/input/KeyboardKeyBinding.h"
#include "mc/deps/input/MouseButtonBinding.h"
#include "mc/deps/input/MouseInputMapping.h"

#include "nlohmann/json.hpp"

namespace ll::input {

struct KeyMapping::Impl {
    struct Listener {
        ListenerId                id;
        std::shared_ptr<Callback> callback;
        bool                      suspendable;
        bool                      onPress;
        std::string               ownerName;
    };

    std::string             name;
    std::string             actionName;
    std::string             buttonName;
    std::string             rawButtonName;
    StringHash              buttonId{std::string_view{}};
    std::string             ownerName;
    std::weak_ptr<mod::Mod> owner;

    KeyMappingSettings settings;
    std::vector<int>   keys;
    std::vector<int>   modifierKeys;

    bool   registered{true};
    bool   enabled{true};
    bool   ownerEnabled{true};
    bool   down{false};
    bool   toggled{false};
    uint   pendingPresses{0};
    uint64 nextListenerId{1};

    std::vector<Listener> listeners;

    void handleButton(bool pressed, bool suspendable, ::FocusImpact focusImpact, ::IClientInstance& client);
};

struct KeyRegistry::Impl {
    struct Hooks;

    OrderedMap<std::string, std::shared_ptr<KeyMapping>> mappings;
    SmallDenseMap<StringHash, std::weak_ptr<KeyMapping>> byButtonId;

    OrderedMap<std::string, std::vector<int>> stashedKeys;
    OrderedMap<std::string, std::vector<int>> savedModifierKeys;

    ::Bedrock::NonOwnerPointer<::MinecraftInputHandler> input;
    SmallDenseSet<StringHash>                           handledButtons;

    OrderedMap<std::string, std::vector<std::string>> vanillaButtonMappings;
    OrderedSet<std::string>                           inputMappingNames;

    void refresh();
    void pushDefaults(KeyMapping::Impl const& mapping);
    void pushKeys(KeyMapping::Impl const& mapping);
    void saveModifierKeys(KeyMapping::Impl const& mapping);
    void setOwnerEnabled(std::string_view modName, bool enabled);
    void unloadOwner(std::string_view modName);
    void registerHandlers();

    [[nodiscard]] std::vector<KeyConflict> conflictsOf(KeyMapping::Impl const& mapping) const;
};

static constexpr int              MouseKeyOffset  = 100;
static constexpr std::string_view ModActionPrefix = "key.ll.";
static constexpr std::string_view LlButtonPrefix  = "button.ll.";

static bool isModAction(std::string_view action) { return action.starts_with(ModActionPrefix); }

static bool isLlButton(std::string_view name) { return name.starts_with(LlButtonPrefix); }

static bool isAssigned(std::vector<int> const& keys) { return !keys.empty() && keys.front() != 0; }

static std::string modifierButtonName(int keyCode) { return fmt::format("button.ll.modifier.{}", keyCode); }

static std::vector<std::shared_ptr<::KeyboardRemappingLayout>> keyboardLayouts() {
    std::vector<std::shared_ptr<::KeyboardRemappingLayout>> result;
    auto                                                    client = service::getClientInstance();
    if (!client) {
        return result;
    }
    auto& options = client->getOptions();
    for (auto type : {::KeyboardType::Standard, ::KeyboardType::FullKeyboard}) {
        if (auto layout = options.getKeyboardRemappingByType(type)) {
            result.push_back(std::move(layout));
        }
    }
    return result;
}

static std::string vanillaButtonOf(std::string_view action) {
    auto dot = action.find('.');
    return fmt::format("button.{}", dot == std::string_view::npos ? action : action.substr(dot + 1));
}

static std::filesystem::path modifierKeysPath() { return getSelfModIns()->getConfigDir() / u8"key_modifiers.json"; }

static OrderedMap<std::string, std::vector<int>> loadModifierKeys() {
    OrderedMap<std::string, std::vector<int>> result;
    auto                                      content = file_utils::readFile(modifierKeysPath());
    if (!content) {
        return result;
    }
    auto json = nlohmann::json::parse(*content, nullptr, false, true);
    if (!json.is_object()) {
        getLogger().warn("Ignoring malformed {0}"_tr(modifierKeysPath().filename().string()));
        return result;
    }
    for (auto const& [action, value] : json.items()) {
        if (!value.is_array()) {
            continue;
        }
        std::vector<int> keys;
        for (auto const& key : value) {
            if (key.is_number_integer()) {
                keys.push_back(key.get<int>());
            }
        }
        result[action] = std::move(keys);
    }
    return result;
}

struct BindingShape {
    std::string                   action;
    std::vector<int>              keys;
    std::vector<int>              modifierKeys;
    std::vector<std::string>      sourceButtons;
    std::optional<WheelDirection> wheel;
    InputContext                  context;
};

static bool containsAny(std::vector<int> const& set, std::vector<int> const& keys) {
    return std::ranges::any_of(keys, [&](int key) { return key != 0 && std::ranges::find(set, key) != set.end(); });
}

static bool shapesConflict(BindingShape const& lhs, BindingShape const& rhs, bool gameplay) {
    if (lhs.sourceButtons != rhs.sourceButtons) {
        return false;
    }
    if (lhs.wheel || rhs.wheel) {
        return lhs.wheel == rhs.wheel && lhs.modifierKeys == rhs.modifierKeys;
    }
    if (containsAny(lhs.modifierKeys, rhs.keys) || containsAny(rhs.modifierKeys, lhs.keys)) {
        return true;
    }
    if (!isAssigned(lhs.keys) || !isAssigned(rhs.keys) || !containsAny(lhs.keys, rhs.keys)) {
        return false;
    }
    if (lhs.modifierKeys == rhs.modifierKeys) {
        return true;
    }
    return gameplay && (lhs.modifierKeys.empty() || rhs.modifierKeys.empty());
}

static std::vector<std::string>
conflictingMappings(BindingShape const& lhs, BindingShape const& rhs, OrderedSet<std::string> const& mappingNames) {
    std::vector<std::string> result;
    for (auto const& mappingName : mappingNames) {
        if (lhs.context.contains(mappingName) && rhs.context.contains(mappingName)
            && shapesConflict(lhs, rhs, mappingName.starts_with("gamePlay"))) {
            result.push_back(mappingName);
        }
    }
    return result;
}

static void
bindKeys(::InputMapping& mapping, std::string const& button, std::vector<int> const& keys, ::FocusImpact focus) {
    for (int key : keys) {
        if (key == 0) {
            continue;
        }
        if (key < 0) {
            ::MouseButtonBinding binding;
            binding.buttonName = button;
            binding.buttonNum  = key + MouseKeyOffset;
            mapping.mouseMapping->buttonBindings->push_back(std::move(binding));
        } else {
            ::KeyboardKeyBinding binding;
            binding.buttonName  = button;
            binding.keyNum      = key;
            binding.focusImpact = focus;
            mapping.keyboardMapping->keyBindings->push_back(std::move(binding));
        }
    }
}

static std::vector<int> heldKeys() {
    auto&            states = Keyboard::_states();
    std::vector<int> result;
    for (int key = 1; key < Keyboard::Count; ++key) {
        if (states[key] != 0) {
            result.push_back(key);
        }
    }
    return result;
}


struct KeyRegistry::Impl::Hooks {
    struct AssignDefaultMapping;
    struct SetMapping;
    struct UnassignDuplicateKeys;
    struct CaptureRawInput;
    struct UpdateControls;
    struct RegisterInputHandlers;

    static memory::HookRegistrar<
        AssignDefaultMapping,
        SetMapping,
        UnassignDuplicateKeys,
        CaptureRawInput,
        UpdateControls,
        RegisterInputHandlers>
        hookRegistrar;

    static std::vector<int> layoutKeys(::RemappingLayout const& layout, KeyMapping::Impl const& mapping) {
        for (auto const& keymapping : *layout.mKeymappings) {
            if (*keymapping.mAction == mapping.actionName) {
                return *keymapping.mKeys;
            }
        }
        return mapping.keys;
    }

    static std::vector<BindingShape> bindingShapes(KeyRegistry::Impl const& registry, ::RemappingLayout const& layout) {
        std::vector<BindingShape> shapes;
        for (auto const& keymapping : *layout.mKeymappings) {
            auto const& action = *keymapping.mAction;
            if (isModAction(action)) {
                auto it = registry.mappings.find(action);
                if (it == registry.mappings.end() || !it->second->isEnabled()) {
                    continue;
                }
                auto const& mapping  = *it->second;
                auto const& settings = mapping.getSettings();
                shapes.push_back(
                    {action,
                     *keymapping.mKeys,
                     mapping.getModifierKeys(),
                     settings.sourceButtons,
                     settings.wheel,
                     settings.context}
                );
                continue;
            }
            InputContext context = InputContext::universal();
            if (auto it = registry.vanillaButtonMappings.find(vanillaButtonOf(action));
                it != registry.vanillaButtonMappings.end()) {
                context = {it->second, {}};
            }
            shapes.push_back({action, *keymapping.mKeys, {}, {}, std::nullopt, std::move(context)});
        }
        return shapes;
    }

    static void appendDefaults(std::vector<::Keymapping>& defaults, ::RemappingLayout& layout) {
        auto& registry = *getInstance().mImpl;
        for (auto const& current : *layout.mKeymappings) {
            auto const& action = *current.mAction;
            if (isModAction(action) && !registry.mappings.contains(action)) {
                registry.stashedKeys[action] = *current.mKeys;
            }
        }
        std::erase_if(defaults, [](::Keymapping const& keymapping) { return isModAction(*keymapping.mAction); });
        for (auto const& [action, mapping] : registry.mappings) {
            auto const& settings = mapping->getSettings();
            defaults.emplace_back(action, settings.defaultKeys, settings.remappable, false);
        }
    }

    static void syncFromLayout(::RemappingLayout const& layout) {
        auto& registry = *getInstance().mImpl;
        for (auto const& current : *layout.mKeymappings) {
            if (auto it = registry.mappings.find(*current.mAction); it != registry.mappings.end()) {
                it->second->mImpl->keys = *current.mKeys;
            }
        }
    }

    static void onCapturedKey(::RemappingLayout const& layout, std::string_view actionName) {
        auto mapping = getInstance().findByAction(actionName);
        if (!mapping) {
            return;
        }
        auto keys = layoutKeys(layout, *mapping->mImpl);
        auto held = heldKeys();
        std::erase_if(held, [&](int key) { return std::ranges::find(keys, key) != keys.end(); });
        mapping->mImpl->keys = std::move(keys);
        mapping->setModifierKeys(std::move(held));
    }

    static void unassignDuplicateKeys(::RemappingLayout& layout, uint64 index) {
        auto& registry    = *getInstance().mImpl;
        auto& keymappings = *layout.mKeymappings;
        if (index >= keymappings.size()) {
            return;
        }
        auto shapes = bindingShapes(registry, layout);
        auto self   = std::ranges::find(shapes, *keymappings[index].mAction, &BindingShape::action);
        if (self == shapes.end()) {
            return;
        }
        bool changed = false;
        for (size_t i = 0; i < keymappings.size(); ++i) {
            if (i == index) {
                continue;
            }
            auto& other      = keymappings[i];
            auto  otherShape = std::ranges::find(shapes, *other.mAction, &BindingShape::action);
            if (otherShape == shapes.end()
                || conflictingMappings(*self, *otherShape, registry.inputMappingNames).empty()) {
                continue;
            }
            std::erase_if(*other.mKeys, [&](int key) {
                return key != 0 && std::ranges::find(self->keys, key) != self->keys.end();
            });
            if (other.mKeys->empty()) {
                other.mKeys->push_back(0);
            }
            changed = true;
        }
        if (changed) {
            syncFromLayout(layout);
        }
    }

    static void appendBindings(std::string_view mappingName, ::InputMapping& mapping, ::RemappingLayout const& layout) {
        auto& registry = *getInstance().mImpl;
        registry.inputMappingNames.emplace(mappingName);

        auto& keyBindings    = *mapping.keyboardMapping->keyBindings;
        auto& buttonBindings = *mapping.mouseMapping->buttonBindings;
        auto& wheelUp        = *mapping.mouseMapping->wheelUpButtonNames;
        auto& wheelDown      = *mapping.mouseMapping->wheelDownButtonNames;
        auto& chords         = *mapping.chordButtonMapping;

        auto recordVanilla = [&](std::string const& button) {
            if (isLlButton(button)) {
                return;
            }
            auto& names = registry.vanillaButtonMappings[button];
            if (std::ranges::find(names, mappingName) == names.end()) {
                names.emplace_back(mappingName);
            }
        };
        for (auto const& binding : keyBindings) {
            recordVanilla(*binding.buttonName);
        }
        for (auto const& binding : buttonBindings) {
            recordVanilla(*binding.buttonName);
        }

        std::erase_if(keyBindings, [](::KeyboardKeyBinding const& binding) { return isLlButton(*binding.buttonName); });
        std::erase_if(buttonBindings, [](::MouseButtonBinding const& binding) {
            return isLlButton(*binding.buttonName);
        });
        std::erase_if(wheelUp, isLlButton);
        std::erase_if(wheelDown, isLlButton);
        std::erase_if(chords, [](::ChordButtonMapping const& chord) { return isLlButton(*chord.generatedButtonName); });

        SmallDenseSet<int> modifierKeysInUse;
        for (auto const& [action, keyMapping] : registry.mappings) {
            auto const& impl     = *keyMapping->mImpl;
            auto const& settings = impl.settings;
            if (!keyMapping->isEnabled() || !settings.context.contains(mappingName)) {
                continue;
            }

            bool        chorded = !impl.modifierKeys.empty() || !settings.sourceButtons.empty();
            auto const& trigger = chorded ? impl.rawButtonName : impl.buttonName;

            bool hasTrigger = false;
            if (settings.wheel) {
                (*settings.wheel == WheelDirection::Up ? wheelUp : wheelDown).push_back(trigger);
                hasTrigger = true;
            }
            if (auto keys = layoutKeys(layout, impl); isAssigned(keys)) {
                bindKeys(mapping, trigger, keys, settings.focusImpact);
                hasTrigger = true;
            }
            if (!chorded || !hasTrigger) {
                continue;
            }

            ::ChordButtonMapping chord;
            chord.generatedButtonName = impl.buttonName;
            for (int key : impl.modifierKeys) {
                chord.sourceButtonNames->push_back(modifierButtonName(key));
                modifierKeysInUse.insert(key);
            }
            for (auto const& source : settings.sourceButtons) {
                chord.sourceButtonNames->push_back(source);
            }
            chord.sourceButtonNames->push_back(trigger);
            chord.minHoldTime = settings.minHoldTime;
            chords.push_back(std::move(chord));
        }
        for (int key : modifierKeysInUse) {
            bindKeys(mapping, modifierButtonName(key), {key}, ::FocusImpact::Neutral);
        }
    }

    static void registerInputHandlers(::MinecraftInputHandler& input) {
        auto& registry = *getInstance().mImpl;
        registry.input = ::Bedrock::NonOwnerPointer<::MinecraftInputHandler>{input};
        registry.handledButtons.clear();
        registry.registerHandlers();
    }
};

LL_TYPE_INSTANCE_HOOK(
    KeyRegistry::Impl::Hooks::AssignDefaultMapping,
    memory::HookPriority::Normal,
    ::RemappingLayout,
    &::RemappingLayout::assignDefaultMapping,
    void,
    std::vector<::Keymapping>&& newDefaultMapping
) {
    KeyRegistry::Impl::Hooks::appendDefaults(newDefaultMapping, *this);
    origin(std::move(newDefaultMapping));
}

LL_TYPE_INSTANCE_HOOK(
    KeyRegistry::Impl::Hooks::SetMapping,
    memory::HookPriority::Normal,
    ::RemappingLayout,
    &::RemappingLayout::setMapping,
    void,
    std::string_view        action,
    std::vector<int> const& keys
) {
    origin(action, keys);
    if (isModAction(action)) {
        KeyRegistry::Impl::Hooks::syncFromLayout(*this);
    }
}

LL_TYPE_INSTANCE_HOOK(
    KeyRegistry::Impl::Hooks::UnassignDuplicateKeys,
    memory::HookPriority::Normal,
    ::RemappingLayout,
    &::RemappingLayout::unassignDuplicateKeys,
    void,
    uint64 index
) {
    KeyRegistry::Impl::Hooks::unassignDuplicateKeys(*this, index);
}

LL_TYPE_INSTANCE_HOOK(
    KeyRegistry::Impl::Hooks::CaptureRawInput,
    memory::HookPriority::Normal,
    ::KeyboardRemappingLayout,
    &::KeyboardRemappingLayout::$setMappingWithRawInput,
    void,
    std::string const& action,
    int                rawKeyIndex,
    ::RawInputType     rawKeyType
) {
    origin(action, rawKeyIndex, rawKeyType);
    if (isModAction(action)) {
        KeyRegistry::Impl::Hooks::onCapturedKey(*this, action);
    }
}

LL_TYPE_INSTANCE_HOOK(
    KeyRegistry::Impl::Hooks::UpdateControls,
    memory::HookPriority::Normal,
    ::VanillaClientInputMappingFactory,
    &::VanillaClientInputMappingFactory::$_updateKeyboardAndMouseControls,
    void,
    ::IOptionRegistry& options
) {
    origin(options);
    auto layout = options.getCurrentKeyboardRemapping();
    if (!layout) {
        return;
    }
    for (auto& [name, mapping] : *mActiveInputMappings) {
        KeyRegistry::Impl::Hooks::appendBindings(name, mapping, *layout);
    }
    for (auto& [name, mapping] : *mInputMappingTemplates) {
        KeyRegistry::Impl::Hooks::appendBindings(name, mapping, *layout);
    }
}

LL_TYPE_INSTANCE_HOOK(
    KeyRegistry::Impl::Hooks::RegisterInputHandlers,
    memory::HookPriority::Normal,
    ::MinecraftInputHandler,
    &::MinecraftInputHandler::$_registerInputHandlers,
    void
) {
    origin();
    KeyRegistry::Impl::Hooks::registerInputHandlers(*this);
}

memory::HookRegistrar<
    KeyRegistry::Impl::Hooks::AssignDefaultMapping,
    KeyRegistry::Impl::Hooks::SetMapping,
    KeyRegistry::Impl::Hooks::UnassignDuplicateKeys,
    KeyRegistry::Impl::Hooks::CaptureRawInput,
    KeyRegistry::Impl::Hooks::UpdateControls,
    KeyRegistry::Impl::Hooks::RegisterInputHandlers>
    KeyRegistry::Impl::Hooks::hookRegistrar;

void KeyRegistry::Impl::refresh() {
    auto client = service::getClientInstance();
    if (!client) {
        return;
    }
    auto clientInput = optional_ref{client->getInput()};
    if (!clientInput) {
        return;
    }
    ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> clientRef{
        ::Bedrock::NonOwnerPointer<::IClientInstance>{static_cast<::IClientInstance&>(*client)}
    };
    clientInput->onConfigChanged(::Config::createConfig(clientRef));
}

void KeyRegistry::Impl::pushDefaults(KeyMapping::Impl const& mapping) {
    for (auto const& layout : keyboardLayouts()) {
        std::vector<::Keymapping> defaults = *layout->mDefaultMappings;
        std::erase_if(defaults, [&](::Keymapping const& keymapping) {
            return *keymapping.mAction == mapping.actionName;
        });
        defaults.emplace_back(mapping.actionName, mapping.settings.defaultKeys, mapping.settings.remappable, false);
        layout->assignDefaultMapping(std::move(defaults));
        layout->setMapping(mapping.actionName, mapping.keys);
    }
}

void KeyRegistry::Impl::pushKeys(KeyMapping::Impl const& mapping) {
    for (auto const& layout : keyboardLayouts()) {
        layout->setMapping(mapping.actionName, mapping.keys);
    }
}

void KeyRegistry::Impl::saveModifierKeys(KeyMapping::Impl const& mapping) {
    if (mapping.modifierKeys == mapping.settings.defaultModifierKeys) {
        savedModifierKeys.erase(mapping.actionName);
    } else {
        savedModifierKeys[mapping.actionName] = mapping.modifierKeys;
    }
    auto json = nlohmann::json::object();
    for (auto const& [name, keys] : savedModifierKeys) {
        json[name] = keys;
    }
    std::error_code ec;
    std::filesystem::create_directories(modifierKeysPath().parent_path(), ec);
    if (!file_utils::writeFile(modifierKeysPath(), json.dump(4))) {
        getLogger().warn("Failed to write {0}"_tr(modifierKeysPath().filename().string()));
    }
}

void KeyRegistry::Impl::setOwnerEnabled(std::string_view modName, bool enabled) {
    bool changed = false;
    for (auto const& [action, mapping] : mappings) {
        auto& impl = *mapping->mImpl;
        if (impl.ownerName != modName || impl.ownerEnabled == enabled) {
            continue;
        }
        impl.ownerEnabled = enabled;
        if (!enabled) {
            impl.down           = false;
            impl.pendingPresses = 0;
        }
        changed = true;
    }
    if (changed) {
        refresh();
    }
}

void KeyRegistry::Impl::unloadOwner(std::string_view modName) {
    for (auto const& [action, mapping] : mappings) {
        std::erase_if(mapping->mImpl->listeners, [&](auto const& listener) { return listener.ownerName == modName; });
    }

    std::vector<std::string> removed;
    for (auto const& [action, mapping] : mappings) {
        if (mapping->mImpl->ownerName == modName) {
            removed.push_back(action);
        }
    }
    if (removed.empty()) {
        return;
    }

    for (auto const& action : removed) {
        auto& impl          = *mappings.at(action)->mImpl;
        stashedKeys[action] = impl.keys;
        impl.registered     = false;
        impl.down           = false;
        impl.pendingPresses = 0;
        impl.listeners.clear();
        byButtonId.erase(impl.buttonId);
        mappings.erase(action);
    }

    auto isRemoved = [&](::Keymapping const& keymapping) {
        return std::ranges::find(removed, *keymapping.mAction) != removed.end();
    };
    for (auto const& layout : keyboardLayouts()) {
        std::erase_if(*layout->mKeymappings, isRemoved);
        std::erase_if(*layout->mDefaultMappings, isRemoved);
    }
    refresh();
}

void KeyRegistry::Impl::registerHandlers() {
    auto mcInput = input.get();
    if (!mcInput) {
        return;
    }
    auto& handler = *mcInput->mInputHandler;
    for (auto const& [action, mapping] : mappings) {
        auto const& impl = *mapping->mImpl;
        if (!handledButtons.insert(impl.buttonId).second) {
            continue;
        }
        for (bool suspendable : {false, true}) {
            for (bool pressed : {true, false}) {
                auto callback = [buttonId = impl.buttonId,
                                 pressed,
                                 suspendable](::FocusImpact focusImpact, ::IClientInstance& client) {
                    auto& registry = *getInstance().mImpl;
                    if (auto it = registry.byButtonId.find(buttonId); it != registry.byButtonId.end()) {
                        if (auto target = it->second.lock()) {
                            target->mImpl->handleButton(pressed, suspendable, focusImpact, client);
                        }
                    }
                };
                if (pressed) {
                    handler.registerButtonDownHandler(impl.buttonName, std::move(callback), suspendable);
                } else {
                    handler.registerButtonUpHandler(impl.buttonName, std::move(callback), suspendable);
                }
            }
        }
    }
}

std::vector<KeyConflict> KeyRegistry::Impl::conflictsOf(KeyMapping::Impl const& mapping) const {
    std::vector<KeyConflict> result;
    if (!mapping.registered || !mapping.enabled || !mapping.ownerEnabled) {
        return result;
    }
    for (auto const& layout : keyboardLayouts()) {
        auto shapes = Hooks::bindingShapes(*this, *layout);
        auto self   = std::ranges::find(shapes, mapping.actionName, &BindingShape::action);
        if (self == shapes.end()) {
            continue;
        }
        for (auto const& other : shapes) {
            if (other.action == mapping.actionName) {
                continue;
            }
            auto names = conflictingMappings(*self, other, inputMappingNames);
            if (names.empty()) {
                continue;
            }
            auto existing = std::ranges::find(result, other.action, &KeyConflict::action);
            if (existing == result.end()) {
                result.push_back({other.action, std::move(names)});
                continue;
            }
            for (auto& name : names) {
                if (std::ranges::find(existing->inputMappings, name) == existing->inputMappings.end()) {
                    existing->inputMappings.push_back(std::move(name));
                }
            }
        }
    }
    return result;
}

KeyRegistry::KeyRegistry() : mImpl(std::make_unique<Impl>()) {
    mImpl->savedModifierKeys = loadModifierKeys();

    auto& reg = mod::ModManagerRegistry::getInstance();
    reg.executeOnModDisable([this](std::string_view name) { mImpl->setOwnerEnabled(name, false); });
    reg.executeOnModEnable([this](std::string_view name) { mImpl->setOwnerEnabled(name, true); });
    reg.executeOnModUnload([this](std::string_view name) { mImpl->unloadOwner(name); });
}

KeyRegistry::~KeyRegistry() = default;

KeyRegistry& KeyRegistry::getInstance() {
    static KeyRegistry instance;
    return instance;
}

Expected<std::shared_ptr<KeyMapping>>
KeyRegistry::registerKeyMapping(std::string_view name, KeyMappingSettings settings, std::weak_ptr<mod::Mod> owner) {
    std::shared_ptr<KeyMapping> mapping{
        new KeyMapping{std::string{name}, std::move(settings), std::move(owner)}
    };
    auto& impl = *mapping->mImpl;
    if (mImpl->mappings.contains(impl.actionName)) {
        return makeI18nStringError<"Key mapping {0} is already registered">(impl.actionName);
    }
    if (mImpl->byButtonId.contains(impl.buttonId)) {
        return makeI18nStringError<"Button id of key mapping {0} collides with another key mapping">(impl.actionName);
    }
    if (auto it = mImpl->stashedKeys.find(impl.actionName); it != mImpl->stashedKeys.end()) {
        impl.keys = std::move(it->second);
        mImpl->stashedKeys.erase(it);
    }
    if (auto it = mImpl->savedModifierKeys.find(impl.actionName); it != mImpl->savedModifierKeys.end()) {
        impl.modifierKeys = it->second;
    }
    mImpl->mappings.emplace(impl.actionName, mapping);
    mImpl->byButtonId.emplace(impl.buttonId, mapping);

    mImpl->pushDefaults(impl);
    mImpl->registerHandlers();
    mImpl->refresh();
    return mapping;
}

std::shared_ptr<KeyMapping> KeyRegistry::findByAction(std::string_view actionName) const {
    if (auto it = mImpl->mappings.find(std::string{actionName}); it != mImpl->mappings.end()) {
        return it->second;
    }
    return nullptr;
}

std::shared_ptr<KeyMapping> KeyRegistry::find(std::string_view name, std::weak_ptr<mod::Mod> const& owner) const {
    auto ownerMod = owner.lock();
    for (auto const& [action, mapping] : mImpl->mappings) {
        if (mapping->getName() == name && mapping->getOwner() == ownerMod) {
            return mapping;
        }
    }
    return nullptr;
}

std::vector<std::shared_ptr<KeyMapping>> KeyRegistry::getKeyMappings() const {
    std::vector<std::shared_ptr<KeyMapping>> result;
    result.reserve(mImpl->mappings.size());
    for (auto const& [action, mapping] : mImpl->mappings) {
        result.push_back(mapping);
    }
    return result;
}

std::vector<std::shared_ptr<KeyMapping>> KeyRegistry::getKeyMappings(std::string_view category) const {
    std::vector<std::shared_ptr<KeyMapping>> result;
    for (auto const& [action, mapping] : mImpl->mappings) {
        if (mapping->getSettings().category == category) {
            result.push_back(mapping);
        }
    }
    return result;
}

std::vector<std::string> KeyRegistry::getCategories() const {
    std::vector<std::string> result;
    for (auto const& [action, mapping] : mImpl->mappings) {
        auto const& category = mapping->getSettings().category;
        if (std::ranges::find(result, category) == result.end()) {
            result.push_back(category);
        }
    }
    return result;
}

bool InputContext::contains(std::string_view mappingName) const {
    return std::ranges::find(mappings, mappingName) != mappings.end()
        || std::ranges::any_of(prefixes, [&](auto const& prefix) { return mappingName.starts_with(prefix); });
}

static std::string toActionNamePart(std::string_view text) {
    std::string result{text};
    std::ranges::replace(result, '_', '-');
    return result;
}

static std::vector<int> normalizeModifierKeys(std::vector<int> keys) {
    std::erase(keys, 0);
    std::ranges::sort(keys);
    auto [first, last] = std::ranges::unique(keys);
    keys.erase(first, last);
    return keys;
}

static std::string ownerModName(std::weak_ptr<mod::Mod> const& owner) {
    if (auto mod = owner.lock()) {
        return mod->getName();
    }
    return {};
}

KeyMapping::KeyMapping(std::string name, KeyMappingSettings settings, std::weak_ptr<mod::Mod> owner)
: mImpl(std::make_unique<Impl>()) {
    auto ownerName = ownerModName(owner);
    auto ownerPart = toActionNamePart(ownerName);
    auto namePart  = toActionNamePart(name);
    auto qualified = ownerPart.empty() ? namePart : fmt::format("{}.{}", ownerPart, namePart);

    settings.defaultModifierKeys = normalizeModifierKeys(std::move(settings.defaultModifierKeys));
    if (settings.category.empty()) {
        settings.category = ownerName;
    }

    mImpl->name          = std::move(name);
    mImpl->actionName    = fmt::format("key.ll.{}", qualified);
    mImpl->buttonName    = fmt::format("button.ll.{}", qualified);
    mImpl->rawButtonName = mImpl->buttonName + ".raw";
    mImpl->buttonId      = StringHash{mImpl->buttonName};
    mImpl->ownerName     = std::move(ownerName);
    mImpl->owner         = std::move(owner);
    mImpl->keys          = settings.defaultKeys;
    mImpl->modifierKeys  = settings.defaultModifierKeys;
    mImpl->settings      = std::move(settings);
}

KeyMapping::~KeyMapping() = default;

std::string const& KeyMapping::getName() const { return mImpl->name; }

std::string const& KeyMapping::getActionName() const { return mImpl->actionName; }

std::string const& KeyMapping::getButtonName() const { return mImpl->buttonName; }

StringHash KeyMapping::getButtonId() const { return mImpl->buttonId; }

std::shared_ptr<mod::Mod> KeyMapping::getOwner() const { return mImpl->owner.lock(); }

KeyMappingSettings const& KeyMapping::getSettings() const { return mImpl->settings; }

std::vector<int> const& KeyMapping::getKeys() const { return mImpl->keys; }

std::vector<int> const& KeyMapping::getModifierKeys() const { return mImpl->modifierKeys; }

bool KeyMapping::isRegistered() const { return mImpl->registered; }

bool KeyMapping::isEnabled() const { return mImpl->registered && mImpl->enabled && mImpl->ownerEnabled; }

bool KeyMapping::isDefault() const {
    return mImpl->keys == mImpl->settings.defaultKeys && mImpl->modifierKeys == mImpl->settings.defaultModifierKeys;
}

bool KeyMapping::isDown() const {
    if (!isEnabled()) {
        return false;
    }
    return mImpl->settings.toggle ? mImpl->toggled : mImpl->down;
}

bool KeyMapping::consumePress() {
    if (mImpl->pendingPresses == 0) {
        return false;
    }
    --mImpl->pendingPresses;
    return isEnabled();
}

std::vector<KeyConflict> KeyMapping::getConflicts() const {
    return KeyRegistry::getInstance().mImpl->conflictsOf(*mImpl);
}

void KeyMapping::setEnabled(bool enabled) {
    if (mImpl->enabled == enabled) {
        return;
    }
    mImpl->enabled = enabled;
    if (!enabled) {
        mImpl->down           = false;
        mImpl->pendingPresses = 0;
    }
    KeyRegistry::getInstance().mImpl->refresh();
}

void KeyMapping::setSettings(KeyMappingSettings settings) {
    settings.defaultModifierKeys = normalizeModifierKeys(std::move(settings.defaultModifierKeys));
    bool defaultsChanged =
        settings.defaultKeys != mImpl->settings.defaultKeys || settings.remappable != mImpl->settings.remappable;
    if (!settings.toggle) {
        mImpl->toggled = false;
    }
    mImpl->settings = std::move(settings);
    auto& registry  = *KeyRegistry::getInstance().mImpl;
    if (mImpl->registered && defaultsChanged) {
        registry.pushDefaults(*mImpl);
    }
    registry.refresh();
}

void KeyMapping::setKeys(std::vector<int> keys) {
    if (!mImpl->registered || mImpl->keys == keys) {
        return;
    }
    mImpl->keys    = std::move(keys);
    auto& registry = *KeyRegistry::getInstance().mImpl;
    registry.pushKeys(*mImpl);
    registry.refresh();
}

void KeyMapping::setModifierKeys(std::vector<int> modifierKeys) {
    modifierKeys = normalizeModifierKeys(std::move(modifierKeys));
    if (!mImpl->registered || mImpl->modifierKeys == modifierKeys) {
        return;
    }
    mImpl->modifierKeys = std::move(modifierKeys);
    auto& registry      = *KeyRegistry::getInstance().mImpl;
    registry.saveModifierKeys(*mImpl);
    registry.refresh();
}

void KeyMapping::resetToDefault() {
    setKeys(mImpl->settings.defaultKeys);
    setModifierKeys(mImpl->settings.defaultModifierKeys);
}

KeyMapping::ListenerId KeyMapping::onPress(Callback callback, bool suspendable, std::weak_ptr<mod::Mod> owner) {
    if (!callback) {
        return 0;
    }
    auto id = mImpl->nextListenerId++;
    mImpl->listeners.push_back(
        {id, std::make_shared<Callback>(std::move(callback)), suspendable, true, ownerModName(owner)}
    );
    return id;
}

KeyMapping::ListenerId KeyMapping::onRelease(Callback callback, bool suspendable, std::weak_ptr<mod::Mod> owner) {
    if (!callback) {
        return 0;
    }
    auto id = mImpl->nextListenerId++;
    mImpl->listeners.push_back(
        {id, std::make_shared<Callback>(std::move(callback)), suspendable, false, ownerModName(owner)}
    );
    return id;
}

bool KeyMapping::removeListener(ListenerId id) {
    return std::erase_if(mImpl->listeners, [id](auto const& listener) { return listener.id == id; }) != 0;
}

void KeyMapping::Impl::handleButton(
    bool               pressed,
    bool               suspendable,
    ::FocusImpact      focusImpact,
    ::IClientInstance& client
) {
    if (!registered || !enabled || !ownerEnabled) {
        return;
    }
    if (!suspendable) {
        down = pressed;
        if (pressed) {
            ++pendingPresses;
            if (settings.toggle) {
                toggled = !toggled;
            }
        }
    }

    std::vector<std::shared_ptr<Callback>> callbacks;
    for (auto const& listener : listeners) {
        if (listener.onPress == pressed && listener.suspendable == suspendable) {
            callbacks.push_back(listener.callback);
        }
    }
    for (auto const& callback : callbacks) {
        try {
            (*callback)(focusImpact, client);
        } catch (...) {
            getLogger().error("Exception in key mapping listener for {0}"_tr(actionName));
            error_utils::printCurrentException(getLogger());
        }
    }

    if (!suspendable && settings.forwardToScreen) {
        client.forEachAlwaysAcceptInputScreenWithTop(
            [id = buttonId.hash(), pressed, focusImpact](::AbstractScene& scene) {
                if (pressed) {
                    scene.handleButtonPress(id, focusImpact);
                } else {
                    scene.handleButtonRelease(id, focusImpact);
                }
            }
        );
    }
}

} // namespace ll::input
