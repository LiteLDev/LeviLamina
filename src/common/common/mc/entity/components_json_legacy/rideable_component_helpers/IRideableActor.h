#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
namespace VehicleUtils { struct VehicleRootInfo; }
struct ActorUniqueID;
struct FamilyTypeDefinition;
// clang-format on

namespace RideableComponentHelpers {

class IRideableActor {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~IRideableActor() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~IRideableActor();
#endif

    virtual ::ActorUniqueID const& getOrCreateUniqueID() const = 0;

    virtual ::EntityContext const& getEntity() const = 0;

    virtual ::FamilyTypeDefinition const* getFamilyTypeDefinition() const = 0;

    virtual bool isPaused() const = 0;

    virtual bool isAlive() const = 0;

    virtual bool canBeAddedAsPassenger(::RideableComponentHelpers::IRideableActor const&) const = 0;

    virtual ::VehicleUtils::VehicleRootInfo getVehicleRoot() const = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace RideableComponentHelpers
