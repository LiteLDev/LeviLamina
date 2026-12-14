#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/ItemAcquisitionMethod.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
template <typename T0, typename T1> class BidirectionalUnorderedMap;
#endif
// clang-format on

class ItemAcquisitionMethodMap {
public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::std::string const& getItemAcquisitionMethodName(::ItemAcquisitionMethod acquisitionMethod);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::BidirectionalUnorderedMap<::ItemAcquisitionMethod, ::std::string> const& mMap();
#endif
    // NOLINTEND
};
