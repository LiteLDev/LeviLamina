#include <algorithm>
#include <array>
#include <cstddef>
#include <functional>
#include <memory>
#include <optional>
#include <string>
#include <string_view>
#include <utility>
#include <variant>
#include <vector>

#include "ll/api/base/Containers.h"
#include "ll/api/i18n/I18n.h"
#include "ll/api/memory/Hook.h"

#include "ll/content/core/ContentMod.h"
#include "ll/content/core/input/InputIndex.h"
#include "ll/content/core/input/InputLayouts.h"
#include "ll/content/core/input/InputProfile.h"

#include "mc/client/game/IClientInstance.h"
#include "mc/client/gui/TextToIconMapper.h"
#include "mc/client/input/InputSettingsHandler.h"
#include "mc/client/input/Keymapping.h"
#include "mc/client/input/RemappingLayout.h"
#include "mc/client/settings/ActionComponent.h"
#include "mc/client/settings/BannerComponent.h"
#include "mc/client/settings/BooleanComponent.h"
#include "mc/client/settings/GroupInfoComponent.h"
#include "mc/client/settings/IActionDataProvider.h"
#include "mc/client/settings/IBooleanDataProvider.h"
#include "mc/client/settings/IOptionsDataProvider.h"
#include "mc/client/settings/IStringDataProvider.h"
#include "mc/client/settings/InputBindingGroup.h"
#include "mc/client/settings/InputBindingGroupData.h"
#include "mc/client/settings/InputControlsSettingsHelper.h"
#include "mc/client/settings/OptionComponent.h"
#include "mc/client/settings/OptionData.h"
#include "mc/client/settings/Registry.h"
#include "mc/client/settings/StringComponent.h"
#include "mc/client/settings/TextComponent.h"
#include "mc/deps/input/InputHandler.h"
#include "mc/deps/input/InputMode.h"
#include "mc/deps/input/Keyboard.h"
#include "mc/deps/input/enums/ButtonState.h"
#include "mc/deps/input/enums/RawInputType.h"
#include "mc/locale/I18n.h"
#include "mc/locale/Localization.h"

namespace ll::content::core::input {

using namespace i18n_literals;

struct SettingsPage {
    std::string_view group;
    std::string_view prefix;
    std::string_view resetSettings;
    std::string_view resetAll;
    ::InputMode      mode{};
};

static constexpr std::array<SettingsPage, 2> SettingsPages{
    {
     {"keyboard-and-mouse",
         "keyboardAndMouse",
         "keyboardAndMouse.resetSettings",
         "keyboardAndMouse.resetMappings",
         ::InputMode::Mouse},
     {"controller", "controller", "controller.reset", "controller.resetMappings", ::InputMode::GamePad},
     }
};

struct PageState {
    bool registered{};
    bool reportedUnregistered{};
    bool reportedNoReset{};
    bool reportedNoResetSettings{};
};

static std::array<PageState, SettingsPages.size()> pageStates{};

static PageState& stateOf(SettingsPage const* page) {
    return pageStates[static_cast<std::size_t>(page - SettingsPages.data())];
}

static PageState& stateOf(std::string_view group) {
    return stateOf(&*std::ranges::find(SettingsPages, group, &SettingsPage::group));
}

static void checkPageRegistered(::InputMode mode) {
    auto const page = std::ranges::find(SettingsPages, mode, &SettingsPage::mode);
    if (page == SettingsPages.end()) {
        return;
    }
    auto& state = stateOf(&*page);
    if (state.registered || std::exchange(state.reportedUnregistered, true)) {
        return;
    }
    getLogger().error(
        "The game's input settings aren't registered as the page {0}, so the hold or toggle choices of input actions don't show there"_tr(
            page->group
        )
    );
}

static std::string bindingLabel(::RemappingLayout const& layout, ActionSlot const& slot) {
    auto const  kind = layoutKindOf(layout.mKeymappings);
    std::string label;
    for (int key : layoutKeys(keysOf(layout, slot))) {
        if (!label.empty()) {
            label += ", ";
        }
        label += modifiersText(modifiersOf(kind, slot, key)) + layout.getMappedKeyName(key, false);
    }
    return label;
}

static ::Keymapping const* remappableAt(::RemappingLayout const& layout, std::size_t index) {
    std::size_t remappable = 0;
    for (auto const& mapping : layout.mKeymappings) {
        if (!mapping.isRemappable()) {
            continue;
        }
        if (remappable++ == index) {
            return &mapping;
        }
    }
    return nullptr;
}

LL_AUTO_STATIC_HOOK(
    BindingGroupHook,
    memory::HookPriority::Normal,
    &::Settings::InputControlsSettingsHelper::createInputBindingGroup,
    ::Settings::InputControlsSettingsHelper::InputBindingGroup,
    ::Settings::InputControlsSettingsHelper::InputBindingGroupData const& inputData,
    ::Settings::RegistryBuilder::IBuilderContext&                         context,
    ::RemappingLayout&                                                    layout,
    std::string_view                                                      id,
    uint64                                                                index
) {
    auto const& actions = InputIndex::get();
    if (actions.actions().empty()) {
        return origin(inputData, context, layout, id, index);
    }
    checkPageRegistered(inputData.mInputMode);
    auto const* mapping = inputData.mInputMode == ::InputMode::Mouse ? remappableAt(layout, index) : nullptr;
    auto const* slot    = mapping != nullptr ? actions.findAction(mapping->mAction) : nullptr;
    if (slot == nullptr) {
        return origin(inputData, context, layout, id, index);
    }
    auto data                     = inputData;
    data.mBindActionLabelProvider = [slot, &layout](::Settings::ActionComponent const&) -> std::optional<std::string> {
        return bindingLabel(layout, *slot);
    };
    data.mResetActionCallback = [slot, &layout, reset = inputData.mResetActionCallback] {
        auto& profile = InputProfile::get();
        profile.clearModifiers(layoutKindOf(layout.mKeymappings), slot->action);
        profile.flush();
        reset();
    };
    return origin(data, context, layout, id, index);
}

struct Capture {
    bool active{};
    int  pending{};
};

static Capture capture;

static client::Modifier modifierOf(int key) noexcept {
    for (auto const& each : ModifierButtons) {
        if (each.key == key) {
            return each.modifier;
        }
    }
    return client::Modifier::None;
}

LL_AUTO_TYPE_INSTANCE_HOOK(
    CapturingHook,
    memory::HookPriority::Normal,
    ::InputSettingsHandler,
    &::InputSettingsHandler::setCapturingKeymapping,
    void,
    ::InputSettingsHandler::KeymappingInfo info
) {
    capture = {.active = info.inputMode == ::InputMode::Mouse && InputIndex::get().findAction(info.action) != nullptr};
    origin(std::move(info));
}

using RawInputHandler = std::function<void(int, ::RawInputType, ::ButtonState, bool, ::IClientInstance&)>;

LL_AUTO_TYPE_INSTANCE_HOOK(
    RawInputHandlerHook,
    memory::HookPriority::Normal,
    ::InputHandler,
    &::InputHandler::registerRawInputHandler,
    void,
    RawInputHandler handler
) {
    origin([handler = std::move(
                handler
            )](int id, ::RawInputType type, ::ButtonState state, bool allowRemapping, ::IClientInstance& client) {
        if (!capture.active || type != ::RawInputType::Keyboard) {
            handler(id, type, state, allowRemapping, client);
            return;
        }
        auto const modifier = modifierOf(id);
        if (modifier == client::Modifier::None) {
            if (state == ::ButtonState::Down) {
                capture.active = false;
            }
            handler(id, type, state, allowRemapping, client);
            return;
        }
        if (state == ::ButtonState::Down) {
            capture.pending = id;
            return;
        }
        if (state == ::ButtonState::Up && capture.pending == id) {
            capture.active = false;
            handler(id, type, ::ButtonState::Down, allowRemapping, client);
            handler(id, type, ::ButtonState::Up, allowRemapping, client);
        }
    });
}

using SettingsFactory = ::Settings::Registry::SettingsFactory;
using SettingsList    = SettingsFactory::result_type;
using SettingsValue   = SettingsList::value_type::element_type;
using StringSource    = ::Settings::OptionData::StringSource;

static constexpr std::string_view HoldText = "options.sneakOption.hold.name";

static constexpr std::string_view ToggleText = "options.sneakOption.toggle.name";

static StringSource translated(std::string_view key) {
    return std::function<std::string()>{[key = std::string{key}] { return ::getI18n().get(key, nullptr); }};
}

static void checkToggleTexts() {
    static bool checked = false;
    if (std::exchange(checked, true)) {
        return;
    }
    for (auto const text : {HoldText, ToggleText}) {
        if (::getI18n().get(std::string{text}, nullptr) == text) {
            getLogger().error(
                "The game has no text {0}, so the hold or toggle choices of input actions show that key"_tr(text)
            );
        }
    }
}

class ToggleOption;

static SmallDenseSet<ToggleOption*>& toggleOptions() {
    static SmallDenseSet<ToggleOption*> instance;
    return instance;
}

class ToggleOption final : public ::Settings::IOptionsDataProvider {
public:
    ToggleOption(std::string action, ::InputMode mode)
    : mAction(std::move(action)),
      mMode(mode),
      mOptions{
          ::Settings::OptionData{0,   translated(HoldText)},
          ::Settings::OptionData{1, translated(ToggleText)},
    } {
        toggleOptions().insert(this);
    }

    ToggleOption(ToggleOption const&)            = delete;
    ToggleOption& operator=(ToggleOption const&) = delete;

    ~ToggleOption() override { toggleOptions().erase(this); }

    bool canModify() const override { return true; }

    ::gsl::span<::Settings::OptionData const> getOptions() const override { return mOptions; }

    int getValue() const override { return InputProfile::get().isToggle(mAction, mMode) ? 1 : 0; }

    void setValue(int value) override {
        auto& profile = InputProfile::get();
        profile.setToggle(mAction, mMode, value == 1);
        profile.flush();
        changed();
    }

    std::optional<StringSource> const& getInfo() const override { return mInfo; }

    bool flush() override { return false; }

    [[nodiscard]] ::InputMode mode() const noexcept { return mMode; }

    void changed() const {
        if (mListener) {
            (mListener)();
        }
    }

private:
    std::string                           mAction;
    ::InputMode                           mMode;
    std::array<::Settings::OptionData, 2> mOptions;
    std::optional<StringSource>           mInfo;
};

static void resetToggles(::InputMode mode) {
    auto& profile = InputProfile::get();
    for (auto const& slot : InputIndex::get().actions()) {
        if (slot.holder.getDefinition().toggleable) {
            profile.setToggle(slot.action, mode, false);
        }
    }
    profile.flush();
    for (auto const* option : toggleOptions()) {
        if (option->mode() == mode) {
            option->changed();
        }
    }
}

struct ToggleSection {
    std::string              mod;
    std::string              section;
    std::vector<std::size_t> actions;
};

static std::vector<ToggleSection> toggleSections() {
    auto const&                index = InputIndex::get();
    std::vector<ToggleSection> sections;
    for (auto const& slot : index.actions()) {
        if (!slot.holder.getDefinition().toggleable) {
            continue;
        }
        auto        mod     = slot.holder.getEntry()->getOwner()->getName();
        auto const& section = slot.holder.getDefinition().section;
        auto        found   = std::ranges::find_if(sections, [&](ToggleSection const& each) {
            return each.mod == mod && each.section == section;
        });
        if (found == sections.end()) {
            found = sections.insert(sections.end(), ToggleSection{.mod = std::move(mod), .section = section});
        }
        found->actions.push_back(index.indexOf(slot));
    }
    return sections;
}

static std::string sectionId(SettingsPage const& page, ToggleSection const& section) {
    auto id = std::string{page.prefix} + ".modInputs." + section.mod;
    if (!section.section.empty()) {
        id += "." + section.section;
    }
    return id;
}

static std::string sectionTitle(ToggleSection const& section) {
    if (!section.section.empty() && ::getI18n().get(section.section, nullptr) != section.section) {
        return section.section;
    }
    return section.mod;
}

static SettingsList toggleRows(std::string const& section, std::vector<std::size_t> const& actions, ::InputMode mode) {
    checkToggleTexts();
    SettingsList rows;
    auto const   slots = InputIndex::get().actions();
    for (auto const action : actions) {
        auto const& slot = slots[action];
        rows.push_back(
            std::make_unique<SettingsValue>(
                std::in_place_type<::Settings::OptionComponent>,
                section + "." + slot.action,
                slot.action,
                std::nullopt,
                std::make_unique<ToggleOption>(slot.action, mode)
            )
        );
    }
    return rows;
}

static ::Settings::ActionComponent* actionOf(std::unique_ptr<SettingsValue> const& setting) {
    return setting ? std::get_if<::Settings::ActionComponent>(setting.get()) : nullptr;
}

static SettingsList::iterator findSetting(SettingsList& settings, std::string_view id) {
    return std::ranges::find_if(settings, [id](std::unique_ptr<SettingsValue> const& setting) {
        auto const* action = actionOf(setting);
        return action != nullptr && action->mId == id;
    });
}

static void reportMissingReset(SettingsPage const& page) {
    if (std::exchange(stateOf(page.group).reportedNoReset, true)) {
        return;
    }
    getLogger().error(
        "The game's {0} settings page has no row {1}, so the hold or toggle choices of input actions go at its end and resetting all its bindings keeps what players set for input actions"_tr(
            page.group,
            page.resetAll
        )
    );
}

static void reportMissingResetSettings(SettingsPage const& page) {
    if (std::exchange(stateOf(page.group).reportedNoResetSettings, true)) {
        return;
    }
    getLogger().error(
        "The game's {0} settings page has no row {1}, so resetting its settings keeps the hold or toggle choices of input actions"_tr(
            page.group,
            page.resetSettings
        )
    );
}

static void resetsChoices(::Settings::ActionComponent& reset, ::InputMode mode, bool clearsModifiers) {
    auto& callback = reset.mActionCallback;
    callback       = [inner = std::move(callback), mode, clearsModifiers](std::function<void(bool)> done) {
        if (clearsModifiers) {
            auto& profile = InputProfile::get();
            for (auto const& slot : InputIndex::get().actions()) {
                profile.clearModifiers(LayoutKind::Standard, slot.action);
                profile.clearModifiers(LayoutKind::FullKeyboard, slot.action);
            }
        }
        resetToggles(mode);
        inner(std::move(done));
    };
}

LL_AUTO_TYPE_INSTANCE_HOOK(
    SettingsFactoryHook,
    memory::HookPriority::Normal,
    ::Settings::Registry,
    &::Settings::Registry::registerSettingsFactory,
    void,
    std::string_view  key,
    SettingsFactory&& factory
) {
    auto const page = std::ranges::find(SettingsPages, key, &SettingsPage::group);
    if (page == SettingsPages.end()) {
        origin(key, std::move(factory));
        return;
    }
    stateOf(&*page).registered = true;
    auto sections              = toggleSections();
    if (sections.empty() && (page->mode != ::InputMode::Mouse || InputIndex::get().actions().empty())) {
        origin(key, std::move(factory));
        return;
    }
    for (auto const& section : sections) {
        auto id = sectionId(*page, section);
        origin(id, [id, actions = section.actions, mode = page->mode] { return toggleRows(id, actions, mode); });
    }
    origin(key, [page = *page, sections = std::move(sections), inner = std::move(factory)] {
        auto settings = inner();
        if (!sections.empty()) {
            if (auto const reset = findSetting(settings, page.resetSettings); reset == settings.end()) {
                reportMissingResetSettings(page);
            } else {
                resetsChoices(*actionOf(*reset), page.mode, false);
            }
        }
        auto at = findSetting(settings, page.resetAll);
        if (at == settings.end()) {
            reportMissingReset(page);
        } else {
            resetsChoices(*actionOf(*at), page.mode, page.mode == ::InputMode::Mouse);
        }
        for (auto const& section : sections) {
            at = settings.insert(
                at,
                std::make_unique<SettingsValue>(
                    std::in_place_type<::Settings::GroupInfoComponent>,
                    sectionId(page, section),
                    sectionTitle(section),
                    std::nullopt
                )
            );
            ++at;
        }
        return settings;
    });
}

static void prefixCombinations(std::string& text, ::RemappingLayout const& layout) {
    auto const& index = InputIndex::get();
    auto const  kind  = layoutKindOf(layout.mKeymappings);
    auto        begin = text.find(InputTokenPrefix);
    while (begin != std::string::npos) {
        auto const end = text.find(':', begin + InputTokenPrefix.size());
        if (end == std::string::npos) {
            return;
        }
        auto const* slot = index.findAction(
            std::string_view{text}.substr(begin + InputTokenPrefix.size(), end - begin - InputTokenPrefix.size())
        );
        std::string modifiers;
        if (slot != nullptr) {
            if (auto const& mapping = layout.getKeymappingByAction(slot->action); mapping.isAssigned()) {
                modifiers = modifiersText(modifiersOf(kind, *slot, mapping.mKeys.front()));
            }
        }
        text.insert(begin, modifiers);
        begin = text.find(InputTokenPrefix, end + modifiers.size() + 1);
    }
}

LL_TYPE_INSTANCE_HOOK(
    InputTokenHook,
    memory::HookPriority::Normal,
    ::TextToIconMapper,
    &::TextToIconMapper::preprocessText,
    void,
    std::string&          text,
    ::RemappingLayout*    layout,
    ::InputMode           mode,
    bool                  swapGamepadButtonsAB,
    bool                  swapGamepadButtonsXY,
    ::NewInteractionModel interactionModel,
    bool                  isGameTip
) {
    static std::string const ActionToken = std::string{InputTokenPrefix} + std::string{ActionPrefix};
    if (mode == ::InputMode::Mouse && layout != nullptr && text.find(ActionToken) != std::string::npos) {
        prefixCombinations(text, *layout);
    }
    origin(text, layout, mode, swapGamepadButtonsAB, swapGamepadButtonsXY, interactionModel, isGameTip);
}

void installInputTokens() { static memory::HookRegistrar<InputTokenHook> hook; }

} // namespace ll::content::core::input
