#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Mob;
// clang-format on

class MobDeathWrapper : public ::ll::IndirectReturn<MobDeathWrapper> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkaf95f0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit MobDeathWrapper(::Mob& mob);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MobDeathWrapper() = default;

#if !defined(LL_PLAT_A)
    explicit MobDeathWrapper(::Mob& mob);
#endif

    MobDeathWrapper(::MobDeathWrapper const&) = default;

    MobDeathWrapper(::MobDeathWrapper&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MobDeathWrapper& operator=(MobDeathWrapper const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Mob& mob);
#endif
    // NOLINTEND
};
