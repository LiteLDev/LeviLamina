#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/entity/components_json_legacy/RideableComponentData.h"
#include "mc/world/item/HandSlot.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class AABB;
#endif
class Actor;
class Interaction;
class Player;
class Vec3;
#if defined(LL_PLAT_A)
struct SeatDescription;
#endif
// clang-format on

class RideableComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::RideableComponentData mData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RideableComponent();
#endif

    MCNAPI bool allowInteraction(::Actor& owner, ::Player& player) const;

#if defined(LL_PLAT_A)
    MCNAPI bool areSeatsFull(::Actor const& owner) const;
#endif

    MCNAPI bool canAddPassenger(::Actor const& vehicle, ::Actor& passenger) const;

#if defined(LL_PLAT_A)
    MCNAPI bool fitsInVehicle(::AABB const& passengerAABB) const;
#endif

    MCNAPI bool getFirstAvailableSeatPosition(::Actor const& owner, ::Actor& potentialPassenger, ::Vec3& result) const;

    MCNAPI ::Interaction getInteraction(::Actor& owner, ::Player& player, ::HandSlot) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& getOnRiderEnterEvent() const;

    MCNAPI ::std::string const& getOnRiderExitEvent() const;

    MCNAPI int getSeatCount() const;

    MCNAPI ::std::vector<::SeatDescription> const& getSeats() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool pullInEntity(::Actor& vehicle, ::Actor& passenger) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RideableComponent() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
