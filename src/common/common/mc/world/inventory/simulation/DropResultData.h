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

struct DropResultData : public ::ContainerScreenActionResultData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk425ca4;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit DropResultData(bool);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DropResultData& operator=(DropResultData const&);
    DropResultData();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::std::optional<bool> getDropRandomly(::ContainerScreenActionResult const& result);
#endif
    // NOLINTEND
};
