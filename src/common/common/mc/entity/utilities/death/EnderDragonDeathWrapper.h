#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EnderDragon;
// clang-format on

class EnderDragonDeathWrapper : public ::ll::IndirectReturn<EnderDragonDeathWrapper> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkd5405d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit EnderDragonDeathWrapper(::EnderDragon& dragon);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EnderDragonDeathWrapper() = default;

#if !defined(LL_PLAT_A)
    explicit EnderDragonDeathWrapper(::EnderDragon& dragon);
#endif

    EnderDragonDeathWrapper(::EnderDragonDeathWrapper const&) = default;

    EnderDragonDeathWrapper(::EnderDragonDeathWrapper&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EnderDragonDeathWrapper& operator=(EnderDragonDeathWrapper const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::EnderDragon& dragon);
#endif
    // NOLINTEND
};
