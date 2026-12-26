#include "ll/content/core/modlist/ModListModel.h"

#include <algorithm>
#include <charconv>
#include <cmath>
#include <compare>
#include <concepts>
#include <limits>
#include <string_view>
#include <utility>

#include "ll/api/utils/StringUtils.h"

namespace ll::content::core::modlist {

using string_utils::toLowerAscii;

void ModListModel::open(std::vector<ModInfo> mods) {
    close();
    std::ranges::sort(mods, [](ModInfo const& lhs, ModInfo const& rhs) {
        auto const order = std::lexicographical_compare_three_way(
            lhs.name.begin(),
            lhs.name.end(),
            rhs.name.begin(),
            rhs.name.end(),
            [](char a, char b) { return toLowerAscii(a) <=> toLowerAscii(b); }
        );
        return order == 0 ? lhs.name < rhs.name : order < 0;
    });
    mMods = std::move(mods);
    mOpen = true;
    filter();
}

void ModListModel::close() { *this = {}; }

bool ModListModel::search(std::string query) {
    mQuery = std::move(query);
    return filter();
}

bool ModListModel::toggleConfigurable() {
    mConfigurableOnly = !mConfigurableOnly;
    return filter();
}

void ModListModel::reverseOrder() {
    mDescending = !mDescending;
    std::ranges::reverse(mVisible);
}

bool ModListModel::filter() {
    auto const previous = mSelected;
    auto const matches  = [this](std::string_view value) {
        return !std::ranges::search(value, mQuery, std::ranges::equal_to{}, toLowerAscii, toLowerAscii).empty();
    };
    mVisible.clear();
    for (std::size_t i = 0; i < mMods.size(); ++i) {
        auto const& mod = mMods[i];
        if (mConfigurableOnly && !mod.configurable) {
            continue;
        }
        if (mQuery.empty() || matches(mod.name) || matches(mod.author)) {
            mVisible.push_back(i);
        }
    }
    if (mDescending) {
        std::ranges::reverse(mVisible);
    }
    if (mVisible.empty()) {
        mSelected.reset();
    } else if (!mSelected || std::ranges::find(mVisible, *mSelected) == mVisible.end()) {
        mSelected = mVisible.front();
    }
    return previous != mSelected;
}

bool ModListModel::select(std::size_t row) {
    if (row >= mVisible.size() || mSelected == mVisible[row]) {
        return false;
    }
    mSelected = mVisible[row];
    return true;
}

ModInfo const* ModListModel::selected() const { return mSelected ? &mMods[*mSelected] : nullptr; }

ModInfo const* ModListModel::modAt(std::size_t row) const {
    return row < mVisible.size() ? &mMods[mVisible[row]] : nullptr;
}

std::string modIconPath(std::string_view path) {
    if (path.ends_with(".png")) {
        path.remove_suffix(4);
    }
    if (!path.starts_with("textures/") || path.ends_with('/') || path.find("..") != std::string_view::npos
        || path.find("//") != std::string_view::npos || path.find_first_of("\\:?#") != std::string_view::npos) {
        return {};
    }
    return std::string{path};
}

using client::ModSetting;

int sliderSteps(ModSetting::Slider const& slider) {
    if (!(slider.min < slider.max && slider.step > 0 && std::isfinite(slider.step))) {
        return 0;
    }
    auto const intervals = (slider.max - slider.min) / slider.step;
    if (!std::isfinite(intervals)) {
        return 0;
    }
    constexpr int maxTickIntervals = 20;
    auto const    count            = std::ceil(std::nextafter(intervals, 0.0));
    return count > maxTickIntervals ? 1 : 1 + std::max(1, static_cast<int>(count));
}

float sliderPosition(ModSetting::Slider const& slider, double value) {
    auto const steps = sliderSteps(slider);
    if (steps == 1) {
        return static_cast<float>((value - slider.min) / (slider.max - slider.min));
    }
    auto const nearest  = std::round((value - slider.min) / slider.step);
    auto const distance = std::abs(value - (slider.min + nearest * slider.step));
    return static_cast<float>(slider.max - value < distance ? steps - 1 : nearest);
}

static std::optional<double> sliderValue(ModSetting::Slider const& slider, float position) {
    auto const steps = sliderSteps(slider);
    if (steps == 1) {
        if (!(position >= 0 && position <= 1)) {
            return std::nullopt;
        }
        auto const value   = std::lerp(slider.min, slider.max, static_cast<double>(position));
        auto const nearest = slider.min + std::round((value - slider.min) / slider.step) * slider.step;
        return slider.max - value < std::abs(nearest - value) ? slider.max : nearest;
    }
    if (!(position >= 0 && position < steps) || std::trunc(position) != position) {
        return std::nullopt;
    }
    return position == steps - 1 ? slider.max : slider.min + position * slider.step;
}

static bool inRange(auto const& control, double value) {
    return std::isfinite(value) && value >= control.min && value <= control.max;
}

std::optional<SettingValue> settingValue(ModSetting const& setting, std::function<bool()> const& enabled) try {
    if (!enabled() || setting.labelKey.empty()) {
        return std::nullopt;
    }
    auto value = std::visit(
        []<class T>(T const& control) -> std::optional<SettingValue> {
            if constexpr (std::same_as<T, ModSetting::Button>) {
                if (!control.press) {
                    return std::nullopt;
                }
                return std::monostate{};
            } else {
                if (!control.get || !control.set) {
                    return std::nullopt;
                }
                if constexpr (std::same_as<T, ModSetting::Choice>) {
                    if (control.optionKeys.empty()
                        || std::ranges::any_of(control.optionKeys, [](auto const& key) { return key.empty(); })) {
                        return std::nullopt;
                    }
                } else if constexpr (std::same_as<T, ModSetting::Slider>) {
                    if (!sliderSteps(control)) {
                        return std::nullopt;
                    }
                }
                auto result = control.get();
                if constexpr (std::same_as<T, ModSetting::Choice>) {
                    if (result >= control.optionKeys.size()) {
                        return std::nullopt;
                    }
                } else if constexpr (std::same_as<T, ModSetting::Slider> || std::same_as<T, ModSetting::NumberInput>) {
                    if (!inRange(control, result)) {
                        return std::nullopt;
                    }
                }
                return result;
            }
        },
        setting.control
    );
    return enabled() ? std::move(value) : std::nullopt;
} catch (...) {
    return std::nullopt;
}

std::optional<SettingValue>
activateSetting(ModSetting const& setting, std::function<bool()> const& enabled, SettingInput input) try {
    auto current = settingValue(setting, enabled);
    if (!current) {
        return std::nullopt;
    }
    if (auto const* slider = std::get_if<ModSetting::Slider>(&setting.control)) {
        auto const* position = std::get_if<float>(&input);
        auto const  next     = position ? sliderValue(*slider, *position) : std::nullopt;
        if (!next || *next == std::get<double>(*current)) {
            return current;
        }
        slider->set(*next);
    } else if (auto const* number = std::get_if<ModSetting::NumberInput>(&setting.control)) {
        auto const* text = std::get_if<std::string_view>(&input);
        if (!text || text->empty()) {
            return current;
        }
        double     next{};
        auto const end    = text->data() + text->size();
        auto const parsed = std::from_chars(text->data(), end, next);
        if (parsed.ec != std::errc{} || parsed.ptr != end || !inRange(*number, next)
            || next == std::get<double>(*current)) {
            return current;
        }
        number->set(next);
    } else if (auto const* field = std::get_if<ModSetting::TextInput>(&setting.control)) {
        auto const* text = std::get_if<std::string_view>(&input);
        if (!text || *text == std::get<std::string>(*current)) {
            return current;
        }
        field->set(std::string{*text});
    } else if (!std::holds_alternative<std::monostate>(input)) {
        return current;
    } else if (auto const* toggle = std::get_if<ModSetting::Toggle>(&setting.control)) {
        toggle->set(!std::get<bool>(*current));
    } else if (auto const* choice = std::get_if<ModSetting::Choice>(&setting.control)) {
        choice->set((std::get<std::size_t>(*current) + 1) % choice->optionKeys.size());
    } else {
        std::get<ModSetting::Button>(setting.control).press();
    }
    return settingValue(setting, enabled);
} catch (...) {
    return std::nullopt;
}

} // namespace ll::content::core::modlist
