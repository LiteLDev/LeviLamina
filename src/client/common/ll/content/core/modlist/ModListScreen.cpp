#include "ll/content/core/modlist/ModListModel.h"

#include <memory>
#include <optional>
#include <string>
#include <utility>
#include <vector>

#include "fmt/format.h"

#include "ll/api/base/Containers.h"
#include "ll/api/memory/Hook.h"
#include "ll/api/mod/ModManagerRegistry.h"
#include "ll/api/mod/NativeMod.h"

#include "ll/content/registry/Registry.h"

#include "mc/client/gui/ViewRequest.h"
#include "mc/client/gui/controls/UIPropertyBag.h"
#include "mc/client/gui/screens/ScreenController.h"
#include "mc/client/gui/screens/TextEditScreenEventData.h"
#include "mc/client/gui/screens/controllers/PauseScreenController.h"
#include "mc/client/gui/screens/controllers/StartMenuScreenController.h"
#include "mc/deps/core/string/StringHash.h"
#include "mc/locale/I18n.h"

namespace ll::content::core::modlist {

static std::string text(std::string const& key) { return ::getI18n().get(key, nullptr); }

using client::ModSetting;

static auto ownerEnabled(Holder<ModSetting> const& entry) {
    return [owner = entry.getEntry()->getOwner()] { return owner && owner->isEnabled(); };
}

struct SettingRow {
    Holder<ModSetting>          entry;
    std::string                 label;
    std::optional<SettingValue> value;

    template <class Control>
    bool is() const {
        return std::holds_alternative<Control>(entry.getDefinition().control);
    }

    std::string displayValue() const {
        if (!value) {
            return {};
        }
        if (auto const* toggle = std::get_if<bool>(&*value)) {
            return text(*toggle ? "ll.modlist.on" : "ll.modlist.off");
        }
        if (auto const* choice = std::get_if<std::size_t>(&*value)) {
            return text(std::get<ModSetting::Choice>(entry.getDefinition().control).optionKeys[*choice]);
        }
        if (auto const* number = std::get_if<double>(&*value)) {
            return is<ModSetting::Slider>() ? fmt::format("{:g}", *number) : fmt::format("{}", *number);
        }
        if (auto const* input = std::get_if<std::string>(&*value)) {
            return *input;
        }
        return {};
    }
};

class ModListScreen {
    ModListModel                               mList;
    StringMap<std::vector<Holder<ModSetting>>> mByMod;
    std::vector<SettingRow>                    mRows;

    void open() {
        mByMod.clear();
        if (Registries::isFrozen()) {
            for (auto const& setting : Registries::getHolders<ModSetting>()) {
                if (auto owner = setting ? setting.getEntry()->getOwner() : nullptr; owner && owner->isEnabled()) {
                    mByMod[owner->getName()].push_back(setting);
                }
            }
        }
        std::vector<ModInfo> mods;
        for (auto& mod : mod::ModManagerRegistry::getInstance().mods()) {
            auto const& manifest = mod.getManifest();
            std::string icon;
            if (manifest.extraInfo) {
                auto const found = manifest.extraInfo->find("modIcon");
                if (found != manifest.extraInfo->end()) {
                    icon = modIconPath(found->second);
                }
            }
            mods.push_back(
                {mod.getName(),
                 manifest.version ? manifest.version->to_string() : std::string{},
                 mod.getType() == mod::NativeModManagerName ? text("ll.modlist.native") : mod.getType(),
                 manifest.author.value_or(""),
                 mod.isEnabled(),
                 mod.isEnabled() && mByMod.contains(mod.getName()),
                 std::move(icon)}
            );
        }
        mList.open(std::move(mods));
        showSelection();
    }

    void showSelection() {
        mRows.clear();
        auto const* info = mList.selected();
        if (!info || !info->configurable) {
            return;
        }
        for (auto const& entry : mByMod.at(info->name)) {
            auto const& definition = entry.getDefinition();
            auto label = definition.labelKey.empty() ? std::string{entry.getId().str()} : text(definition.labelKey);
            mRows.push_back({entry, std::move(label), settingValue(definition, ownerEnabled(entry))});
        }
    }

    void updateSetting(std::size_t index, SettingInput input = {}) {
        if (index >= mRows.size() || !mRows[index].value) {
            return;
        }
        auto& selected = mRows[index];
        selected.value = activateSetting(selected.entry.getDefinition(), ownerEnabled(selected.entry), input);
        for (auto& row : mRows) {
            if (&row != &selected) {
                row.value = settingValue(row.entry.getDefinition(), ownerEnabled(row.entry));
            }
        }
    }

    std::string metadata() const {
        auto const* info = mList.selected();
        if (!info) {
            return {};
        }
        auto result = info->version;
        if (!result.empty()) {
            result += "  ·  ";
        }
        result += info->type + "  ·  " + text(info->enabled ? "ll.modlist.enabled" : "ll.modlist.disabled");
        if (!info->author.empty()) {
            result += "  ·  " + info->author;
        }
        return result;
    }

public:
    static void attach(::ScreenController& screen) {
        auto       self   = std::make_shared<ModListScreen>();
        auto const always = [] { return true; };
        auto const each   = [](int) { return true; };
        auto const button = [&](::StringHash const& id, auto action) {
            screen.registerButtonInteractedHandler(id, [self, action](::UIPropertyBag* properties) {
                action(*self, properties);
                return ::ui::ViewRequest::Refresh;
            });
        };
        button("button.ll_mod_open", [](ModListScreen& menu, auto*) { menu.open(); });
        button("button.ll_mod_back", [](ModListScreen& menu, auto*) {
            menu.mRows.clear();
            menu.mByMod.clear();
            menu.mList.close();
        });
        button("button.ll_mod_sort", [](ModListScreen& menu, auto*) { menu.mList.reverseOrder(); });
        button("button.ll_mod_filter", [](ModListScreen& menu, auto*) {
            if (menu.mList.toggleConfigurable()) {
                menu.showSelection();
            }
        });
        button("button.ll_mod_select", [](ModListScreen& menu, ::UIPropertyBag* bag) {
            if (bag && menu.mList.select((bag->mJsonValue)["#ll_mod_index"].asInt(-1))) {
                menu.showSelection();
            }
        });
        button("button.ll_mod_setting", [](ModListScreen& menu, ::UIPropertyBag* bag) {
            if (bag) {
                menu.updateSetting((bag->mJsonValue)["#ll_setting_index"].asInt(-1));
            }
        });
        button("button.ll_mod_clear", [](ModListScreen& menu, auto*) {
            if (menu.mList.search({})) {
                menu.showSelection();
            }
        });
        screen.registerSliderChangedEventHandler(::StringHash{"ll_mod_slider"}, [self](int row, float position) {
            self->updateSetting(row, position);
            return ::ui::ViewRequest::Refresh;
        });
        screen.registerTextEditFinishedEventHandler(
            ::StringHash{"ll_mod_edit"},
            [self](::TextEditScreenEventData& data, int row) {
                if (auto* bag = data.properties) {
                    auto const value = (bag->mJsonValue)["#item_name"].asString("");
                    self->updateSetting(row, std::string_view{value});
                }
                return ::ui::ViewRequest::Refresh;
            }
        );
        screen.registerTextEditChangedEventHandler(
            ::StringHash{"ll_mod_search"},
            [self](::TextEditScreenEventData& data, int) {
                if (auto* bag = data.properties;
                    bag && self->mList.isOpen() && self->mList.search((bag->mJsonValue)["#item_name"].asString(""))) {
                    self->showSelection();
                }
                return ::ui::ViewRequest::Refresh;
            }
        );

        screen.bindBool("#ll_mod_open", [self] { return self->mList.isOpen(); }, always);
        screen.bindBool("#ll_mod_closed", [self] { return !self->mList.isOpen(); }, always);
        screen.bindBool("#ll_mod_details", [self] { return self->mList.selected() != nullptr; }, always);
        screen.bindBool("#ll_mod_zero", [self] { return self->mList.size() == 0; }, always);
        screen.bindBool("#ll_mod_empty", [self] { return self->mList.selected() && self->mRows.empty(); }, always);
        screen.bindBool("#ll_mod_configurable", [self] { return !self->mRows.empty(); }, always);
        screen.bindString(
            "#ll_mod_title",
            [self] { return fmt::format("{} ({})", text("ll.modlist.title"), self->mList.size()); },
            always
        );
        screen.bindBool("#ll_mod_can_clear", [self] { return !self->mList.query().empty(); }, always);
        screen.bindString("#ll_mod_query", [self] { return self->mList.query(); }, always);
        screen.bindString("#ll_mod_sort", [self] { return self->mList.descending() ? "Z-A" : "A-Z"; }, always);
        screen.bindString(
            "#ll_mod_filter",
            [self] { return text(self->mList.configurableOnly() ? "ll.modlist.configurable" : "ll.modlist.all"); },
            always
        );
        screen.bindString(
            "#ll_mod_heading",
            [self] {
                auto const* info = self->mList.selected();
                return info ? info->name : std::string{};
            },
            always
        );
        screen.bindString("#ll_mod_metadata", [self] { return self->metadata(); }, always);
        screen.bindString(
            "#ll_mod_icon",
            [self] {
                auto const* info = self->mList.selected();
                return info ? info->icon : std::string{};
            },
            always
        );
        screen.bindStringForCollection(
            "ll_mods",
            "#ll_mod_thumbnail",
            [self](int row) {
                auto const* info = self->mList.modAt(row);
                return info ? info->icon : std::string{};
            },
            each
        );

        screen.bindInt("#ll_mod_count", [self] { return static_cast<int>(self->mList.size()); }, always);
        screen.bindIntForCollection("ll_mods", "#ll_mod_index", [](int row) { return row; }, each);
        screen.bindBoolForCollection(
            "ll_mods",
            "#ll_mod_selected",
            [self](int row) {
                auto const* info = self->mList.modAt(row);
                return info && info == self->mList.selected();
            },
            each
        );
        screen.bindBoolForCollection(
            "ll_mods",
            "#ll_mod_has_settings",
            [self](int row) {
                auto const* info = self->mList.modAt(row);
                return info && info->configurable;
            },
            each
        );
        screen.bindStringForCollection(
            "ll_mods",
            "#ll_mod_name",
            [self](int row) {
                auto const* info = self->mList.modAt(row);
                return info ? info->name : std::string{};
            },
            each
        );
        screen.bindStringForCollection(
            "ll_mods",
            "#ll_mod_version",
            [self](int row) {
                auto const* info = self->mList.modAt(row);
                if (!info) {
                    return std::string{};
                }
                return info->enabled ? info->version : text("ll.modlist.disabled");
            },
            each
        );

        screen.bindInt("#ll_setting_count", [self] { return static_cast<int>(self->mRows.size()); }, always);
        screen.bindIntForCollection("ll_settings", "#ll_setting_index", [](int row) { return row; }, each);
        auto const fromRow = [self](auto read) {
            return [self, read](int index) {
                using Result = decltype(read(self->mRows[index]));
                return index >= 0 && static_cast<std::size_t>(index) < self->mRows.size() ? read(self->mRows[index])
                                                                                          : Result{};
            };
        };
        auto const flag = [&](::StringHash const& name, auto read) {
            screen.bindBoolForCollection("ll_settings", name, fromRow(read), each);
        };
        flag("#ll_setting_toggle", [](SettingRow const& row) { return row.is<ModSetting::Toggle>() && row.value; });
        flag("#ll_setting_on", [](SettingRow const& row) { return row.value == SettingValue{true}; });
        flag("#ll_setting_off", [](SettingRow const& row) { return row.value == SettingValue{false}; });
        flag("#ll_setting_choice", [](SettingRow const& row) { return row.is<ModSetting::Choice>() && row.value; });
        flag("#ll_setting_action", [](SettingRow const& row) { return row.is<ModSetting::Button>() && row.value; });
        flag("#ll_setting_slider", [](SettingRow const& row) { return row.is<ModSetting::Slider>() && row.value; });
        flag("#ll_setting_text", [](SettingRow const& row) { return row.is<ModSetting::TextInput>() && row.value; });
        flag("#ll_setting_number", [](SettingRow const& row) {
            return row.is<ModSetting::NumberInput>() && row.value;
        });
        flag("#ll_setting_field", [](SettingRow const& row) { return !row.is<ModSetting::Button>() || !row.value; });
        flag("#ll_setting_unavailable", [](SettingRow const& row) { return !row.value; });
        screen.bindStringForCollection(
            "ll_settings",
            "#ll_setting_label",
            fromRow([](SettingRow const& row) {
                return row.is<ModSetting::Slider>() && row.value
                         ? ::getI18n().get("options.sliderLabelFormat", {row.label, row.displayValue()}, nullptr)
                         : row.label;
            }),
            each
        );
        screen.bindStringForCollection(
            "ll_settings",
            "#ll_setting_value",
            fromRow([](SettingRow const& row) { return row.displayValue(); }),
            each
        );
        screen.bindIntForCollection(
            "ll_settings",
            "#ll_setting_steps",
            fromRow([](SettingRow const& row) {
                return row.is<ModSetting::Slider>() && row.value
                         ? sliderSteps(std::get<ModSetting::Slider>(row.entry.getDefinition().control))
                         : 1;
            }),
            each
        );
        screen.bindFloatForCollection(
            "ll_settings",
            "#ll_setting_position",
            fromRow([](SettingRow const& row) {
                return row.is<ModSetting::Slider>() && row.value
                         ? sliderPosition(
                               std::get<ModSetting::Slider>(row.entry.getDefinition().control),
                               std::get<double>(*row.value)
                           )
                         : 0.f;
            }),
            each
        );
    }
};

LL_AUTO_TYPE_INSTANCE_HOOK(
    StartModListHook,
    memory::HookPriority::Normal,
    ::StartMenuScreenController,
    &::StartMenuScreenController::$constructor,
    void*,
    ::std::shared_ptr<::MainMenuScreenModel>             model,
    ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager> entitlementManager
) {
    auto* result = origin(std::move(model), std::move(entitlementManager));
    ModListScreen::attach(*this);
    return result;
}

LL_AUTO_TYPE_INSTANCE_HOOK(
    PauseModListHook,
    memory::HookPriority::Normal,
    ::PauseScreenController,
    &::PauseScreenController::$constructor,
    void*,
    ::std::shared_ptr<::PauseScreenModel> model,
    bool                                  overlaySocialDrawerOnce
) {
    auto* result = origin(std::move(model), overlaySocialDrawerOnce);
    ModListScreen::attach(*this);
    return result;
}

} // namespace ll::content::core::modlist
