#pragma once

#include <cstddef>
#include <functional>
#include <limits>
#include <string>
#include <variant>
#include <vector>

#include "ll/content/registry/RegistryTraits.h"

namespace ll::content::client {

struct ModSetting {
    struct Toggle {
        std::function<bool()>     get;
        std::function<void(bool)> set;
    };

    struct Choice {
        std::vector<std::string>         optionKeys;
        std::function<std::size_t()>     get;
        std::function<void(std::size_t)> set;
    };

    struct Button {
        std::function<void()> press;
    };

    struct Slider {
        double                      min{};
        double                      max{100};
        double                      step{1};
        std::function<double()>     get;
        std::function<void(double)> set;
    };

    struct TextInput {
        std::function<std::string()>     get;
        std::function<void(std::string)> set;
    };

    struct NumberInput {
        double                      min{std::numeric_limits<double>::lowest()};
        double                      max{std::numeric_limits<double>::max()};
        std::function<double()>     get;
        std::function<void(double)> set;
    };

    std::string                                                          labelKey;
    std::variant<Toggle, Choice, Button, Slider, TextInput, NumberInput> control;
};

} // namespace ll::content::client

namespace ll::content {

template <>
struct RegistryTraits<client::ModSetting> {
    static constexpr std::string_view Name = "levilamina:mod_setting";
    static constexpr RegistrySide     Side = RegistrySide::Client;
    using Definition                       = client::ModSetting;
};

} // namespace ll::content
