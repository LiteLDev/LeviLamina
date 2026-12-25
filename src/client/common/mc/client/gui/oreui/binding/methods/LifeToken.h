#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace OreUI {

class LifeToken {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    LifeToken() = default;

    LifeToken(::OreUI::LifeToken const&) = default;

    LifeToken(::OreUI::LifeToken&&) = default;

    ~LifeToken() = default;

    ::OreUI::LifeToken& operator=(::OreUI::LifeToken const&) = default;

    ::OreUI::LifeToken& operator=(::OreUI::LifeToken&&) = default;
    // NOLINTEND
};

} // namespace OreUI
