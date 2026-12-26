#pragma once

#include <cstddef>
#include <functional>
#include <optional>
#include <string>
#include <string_view>
#include <variant>
#include <vector>

#include "ll/content/client/ModSetting.h"

namespace ll::content::core::modlist {

struct ModInfo {
    std::string name;
    std::string version;
    std::string type;
    std::string author;
    bool        enabled{};
    bool        configurable{};
    std::string icon;
};

class ModListModel {
public:
    void open(std::vector<ModInfo> mods);
    void close();
    void reverseOrder();

    bool search(std::string query);
    bool toggleConfigurable();
    bool select(std::size_t row);

    [[nodiscard]] bool               isOpen() const { return mOpen; }
    [[nodiscard]] bool               descending() const { return mDescending; }
    [[nodiscard]] bool               configurableOnly() const { return mConfigurableOnly; }
    [[nodiscard]] std::string const& query() const { return mQuery; }
    [[nodiscard]] std::size_t        size() const { return mVisible.size(); }
    [[nodiscard]] ModInfo const*     selected() const;
    [[nodiscard]] ModInfo const*     modAt(std::size_t row) const;

private:
    bool filter();

    bool                       mOpen{};
    bool                       mDescending{};
    bool                       mConfigurableOnly{};
    std::string                mQuery;
    std::vector<ModInfo>       mMods;
    std::vector<std::size_t>   mVisible;
    std::optional<std::size_t> mSelected;
};

[[nodiscard]] std::string modIconPath(std::string_view path);

using SettingValue = std::variant<std::monostate, bool, std::size_t, double, std::string>;
using SettingInput = std::variant<std::monostate, float, std::string_view>;

[[nodiscard]] int   sliderSteps(client::ModSetting::Slider const& slider);
[[nodiscard]] float sliderPosition(client::ModSetting::Slider const& slider, double value);

[[nodiscard]] std::optional<SettingValue>
settingValue(client::ModSetting const& setting, std::function<bool()> const& enabled = [] { return true; });
[[nodiscard]] std::optional<SettingValue> activateSetting(
    client::ModSetting const&    setting,
    std::function<bool()> const& enabled = [] { return true; },
    SettingInput                 input   = {}
);

} // namespace ll::content::core::modlist
