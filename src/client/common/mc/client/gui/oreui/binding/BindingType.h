#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace OreUI::Detail {

struct BindingType {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    BindingType() = default;

    BindingType(::OreUI::Detail::BindingType const&) = default;

    BindingType(::OreUI::Detail::BindingType&&) = default;

    ~BindingType() = default;

    ::OreUI::Detail::BindingType& operator=(::OreUI::Detail::BindingType const&) = default;

    ::OreUI::Detail::BindingType& operator=(::OreUI::Detail::BindingType&&) = default;
    // NOLINTEND
};

} // namespace OreUI::Detail
