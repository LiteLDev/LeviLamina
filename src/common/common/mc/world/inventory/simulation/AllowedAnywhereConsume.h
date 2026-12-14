#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct FullContainerName;
// clang-format on

struct AllowedAnywhereConsume {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnk11b80f;
    ::ll::UntypedStorage<1, 1>  mUnkd935db;
    ::ll::UntypedStorage<1, 1>  mUnk7e4d60;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI
    AllowedAnywhereConsume(::FullContainerName const& openContainerNetId, uchar const minSlot, uchar const maxSlot);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AllowedAnywhereConsume(::FullContainerName const& openContainerNetId, uchar const minSlot, uchar const maxSlot);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AllowedAnywhereConsume& operator=(AllowedAnywhereConsume const&);
    AllowedAnywhereConsume();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::FullContainerName const& openContainerNetId, uchar const minSlot, uchar const maxSlot);
#endif
    // NOLINTEND
};
