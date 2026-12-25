#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/core/string/HashedString.h"
#endif
#include "mc/server/commands/Command.h"
#if !defined(LL_PLAT_A)
#include "mc/server/commands/CommandFlag.h"
#include "mc/server/commands/CommandPermissionLevel.h"
#include "mc/server/commands/CommandPosition.h"
#endif
#include "mc/server/commands/CommandPositionFloat.h"
#if !defined(LL_PLAT_A)
#include "mc/server/commands/CommandSelectionOrder.h"
#include "mc/server/commands/CommandSelectionType.h"
#endif
#include "mc/server/commands/CommandSelector.h"
#if !defined(LL_PLAT_A)
#include "mc/server/commands/CommandSelectorBase.h"
#endif
#include "mc/server/commands/RelativeFloat.h"
#include "mc/util/rotation_command_utils/FacingResult.h"
#if !defined(LL_PLAT_A)
#include "mc/world/actor/ActorDefinitionIdentifier.h"
#include "mc/world/actor/selectors/InvertableFilter.h"
#endif

// auto generated forward declare list
// clang-format off
class Actor;
class CommandOrigin;
class CommandOutput;
class CommandRegistry;
class TeleportTarget;
#if defined(LL_PLAT_A)
class Vec3;
#endif
namespace RotationCommandUtils { class RotationData; }
struct DimensionType;
// clang-format on

class TeleportCommand : public ::Command {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<void(
        ::Actor&,
        ::Vec3,
        ::Vec3*,
        ::DimensionType,
        ::std::optional<::RotationCommandUtils::RotationData> const&,
        int
    )>
                                         mApplyTeleport;
    ::CommandSelector<::Actor>           mTargets;
    ::CommandSelector<::Actor>           mDestinationEntity;
    ::CommandPositionFloat               mDestinationPos;
    ::CommandSelector<::Actor>           mFacingEntity;
    ::CommandPositionFloat               mFacingPos;
    ::RelativeFloat                      mYRot;
    ::RelativeFloat                      mXRot;
    ::RotationCommandUtils::FacingResult mHaveFacing;
    bool                                 mDestinationIsPosition;
    bool                                 mIsUsingRotation;
    bool                                 mFacingIsPosition;
    bool                                 mCheckForBlocks;
    bool                                 mForceProvidedPositionOnDimensionChange;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void execute(::CommandOrigin const& origin, ::CommandOutput& output) const /*override*/;

    virtual ~TeleportCommand() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TeleportCommand() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCAPI static void applyTarget(::Actor& victim, ::TeleportTarget target, int commandVersion, bool keepVelocity);

    MCAPI static ::TeleportTarget computeTarget(
        ::Actor&                                                     victim,
        ::Vec3                                                       destination,
        ::Vec3*                                                      facePosition,
        ::DimensionType                                              destinationDimension,
        ::std::optional<::RotationCommandUtils::RotationData> const& rotationData,
        int                                                          commandVersion
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI) static void setup(::CommandRegistry& registry);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $execute(::CommandOrigin const& origin, ::CommandOutput& output) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
