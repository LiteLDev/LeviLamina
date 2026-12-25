#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/inventory/simulation/ContainerScreenActionResultData.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
struct ContainerScreenActionResult;
#endif
// clang-format on

struct AutoplaceResultData : public ::ContainerScreenActionResultData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkb0642d;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit AutoplaceResultData(int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AutoplaceResultData& operator=(AutoplaceResultData const&);
    AutoplaceResultData();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::std::optional<int> getRemaining(::ContainerScreenActionResult const& result);
#endif
    // NOLINTEND
};
