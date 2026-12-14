#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
// clang-format on

struct PlayerInputTick {
public:
    // member variables
    // NOLINTBEGIN
    uint64 mValue;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) explicit PlayerInputTick(::EntityContext const& entity);

#if defined(LL_PLAT_A)
    MCNAPI explicit PlayerInputTick(uint64 value);

    MCNAPI operator uint64() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PlayerInputTick() = default;

#if !defined(LL_PLAT_A)
    explicit PlayerInputTick(uint64 value);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::EntityContext const& entity);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(uint64 value);
#endif
    // NOLINTEND
};
