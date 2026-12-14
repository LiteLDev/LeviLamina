#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/PDPSectionType.h"

// auto generated forward declare list
// clang-format off
class PDPSection;
class StoreCatalogItem;
// clang-format on

struct PDPData {
public:
    // member variables
    // NOLINTBEGIN
    ::StoreCatalogItem&                                           item;
    ::std::map<::PDPSectionType, ::std::unique_ptr<::PDPSection>> sections;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    PDPData& operator=(PDPData const&);
    PDPData();
#endif
    // NOLINTEND
};
