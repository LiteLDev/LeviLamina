#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/NewType.h"

namespace OreUI {

struct FacetResourcePackId : public ::NewType<::std::string> {
public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ::OreUI::FacetResourcePackId& operator=(::OreUI::FacetResourcePackId const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    FacetResourcePackId();
#endif
    // NOLINTEND
};

} // namespace OreUI
