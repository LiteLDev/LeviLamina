#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/core/string/HashedString.h"
#include "mc/server/commands/Command.h"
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
#include "mc/server/commands/ServerCommand.h"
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
#if defined(LL_PLAT_A)
struct ActorDefinitionIdentifier;
#endif
// clang-format on

class SummonCommand : public ::ServerCommand {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorDefinitionIdentifier const*   mActorId;
    ::CommandPositionFloat               mPosition;
    ::std::string                        mEventName;
    ::std::string                        mActorName;
    bool                                 mNameSet;
    ::RelativeFloat                      mYRot;
    ::RelativeFloat                      mXRot;
    bool                                 mIsUsingRotation;
    bool                                 mFacingIsPosition;
    ::RotationCommandUtils::FacingResult mHaveFacing;
    ::CommandSelector<::Actor>           mFacingEntity;
    ::CommandPositionFloat               mFacingPos;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void execute(::CommandOrigin const& origin, ::CommandOutput& output) const /*override*/;

    virtual void postExecute(::Actor&) const;

    virtual ~SummonCommand() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SummonCommand() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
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

    MCNAPI void $postExecute(::Actor&) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
