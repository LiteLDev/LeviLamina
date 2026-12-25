#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Mob;
// clang-format on

class VehicleBodyRotationOverride {
public:
    // member variables
    // NOLINTBEGIN
    ::Mob* mVehicleMob;
    float  mSavedYBodyRot;
    float  mSavedYBodyRotO;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI VehicleBodyRotationOverride(::Mob const& rider, float yBodyRot, float yBodyRotO);

    MCNAPI ~VehicleBodyRotationOverride();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    VehicleBodyRotationOverride(::Mob const& rider, float yBodyRot, float yBodyRotO);
#endif

    VehicleBodyRotationOverride(::VehicleBodyRotationOverride const&) = default;

    VehicleBodyRotationOverride(::VehicleBodyRotationOverride&&) = default;

#if defined(LL_PLAT_C)
    ~VehicleBodyRotationOverride() = default;
#endif

    ::VehicleBodyRotationOverride& operator=(::VehicleBodyRotationOverride const&) = default;

    ::VehicleBodyRotationOverride& operator=(::VehicleBodyRotationOverride&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VehicleBodyRotationOverride();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Mob const& rider, float yBodyRot, float yBodyRotO);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
