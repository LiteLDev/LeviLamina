#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct FilterInputDefinition;
// clang-format on

struct FilterStringMap : public ::std::unordered_map<::std::string, ::FilterInputDefinition> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    FilterStringMap() = default;

    explicit FilterStringMap(::std::initializer_list<::std::pair<::std::string const, ::FilterInputDefinition>>);
    // NOLINTEND
};
