#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/inventory/simulation/ContainerScreenActionResultData.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
struct ContainerScreenActionResult;
#endif
// clang-format on

struct ItemNameResultData : public ::ContainerScreenActionResultData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb5cd89;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ItemNameResultData(::std::string const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ItemNameResultData& operator=(ItemNameResultData const&);
    ItemNameResultData();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static ::std::optional<::std::string> getItemName(::ContainerScreenActionResult const& result);
#endif
    // NOLINTEND
};
