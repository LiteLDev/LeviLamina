#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace cereal { class INIProperty; }
// clang-format on

namespace cereal {

struct INISection {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                              name;
    ::std::unordered_map<::std::string, ::cereal::INIProperty> properties;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    INISection() = default;

    explicit INISection(::std::string);
    // NOLINTEND
};

} // namespace cereal
