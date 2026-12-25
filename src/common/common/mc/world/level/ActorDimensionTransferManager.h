#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class Actor;
class DimensionManager;
class IActorDimensionTransferer;
class PortalForcer;
struct ActorDimensionTransferRequest;
struct DimensionType;
// clang-format on

class ActorDimensionTransferManager {
public:
    // member variables
    // NOLINTBEGIN
    ::gsl::not_null<::std::unique_ptr<::IActorDimensionTransferer>> mActorDimensionTransferer;
    ::Bedrock::NotNullNonOwnerPtr<::DimensionManager> const         mDimensionManager;
    ::Bedrock::NotNullNonOwnerPtr<::PortalForcer> const             mPortalForcer;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ActorDimensionTransferManager(
        ::std::unique_ptr<::IActorDimensionTransferer>    actorDimensionTransferer,
        ::Bedrock::NotNullNonOwnerPtr<::DimensionManager> dimensionManager,
        ::Bedrock::NotNullNonOwnerPtr<::PortalForcer>     portalForcer
    );

    MCNAPI ~ActorDimensionTransferManager();

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void actorChangeDimension(::Actor& actor, ::ActorDimensionTransferRequest const& actorDimensionTransferRequest);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool canChangeDimension(::Actor const& actor, ::DimensionType toId);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActorDimensionTransferManager();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::unique_ptr<::IActorDimensionTransferer>    actorDimensionTransferer,
        ::Bedrock::NotNullNonOwnerPtr<::DimensionManager> dimensionManager,
        ::Bedrock::NotNullNonOwnerPtr<::PortalForcer>     portalForcer
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
