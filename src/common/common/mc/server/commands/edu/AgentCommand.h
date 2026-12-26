#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/deps/core/math/Vec3.h"
#endif
#include "mc/server/commands/Command.h"
#if !defined(LL_PLAT_A)
#include "mc/server/commands/CommandFlag.h"
#endif
#include "mc/server/commands/CommandItem.h"
#if !defined(LL_PLAT_A)
#include "mc/server/commands/CommandPermissionLevel.h"
#endif
#include "mc/server/commands/CommandPosition.h"
#include "mc/world/actor/agent/agent_components/CollectionSpecification.h"
#include "mc/world/actor/agent/agent_components/Direction.h"

// auto generated forward declare list
// clang-format off
class CommandOrigin;
class CommandOutput;
class CommandRegistry;
#if !defined(LL_PLAT_A)
class Player;
namespace AgentCommands { class Command; }
#endif
// clang-format on

class AgentCommand : public ::Command {
public:
    // AgentCommand inner types declare
    // clang-format off
#if !defined(LL_PLAT_A)
    struct CommandInfo;
#endif
    // clang-format on

    // AgentCommand inner types define
    enum class FacingResult : int {
        HaveFacing = 0,
        NoFacing   = 1,
        Error      = 2,
    };

    enum class Mode : int {
        Attack         = 0,
        Collect        = 1,
        Create         = 2,
        Detect         = 3,
        DetectRedstone = 4,
        Drop           = 5,
        DropAll        = 6,
        GetItemCount   = 7,
        GetItemDetail  = 8,
        GetItemSpace   = 9,
        GetPosition    = 10,
        InspectData    = 11,
        Move           = 12,
        Place          = 13,
        SetItem        = 14,
        Till           = 15,
        Tp             = 16,
        Transfer       = 17,
        Turn           = 18,
    };

#if !defined(LL_PLAT_A)
    using AgentCommandFunction = ::std::function<::std::unique_ptr<::AgentCommands::Command>(::Player&)>;

    using AgentCommandReturnType = ::std::unique_ptr<::AgentCommands::Command>;

    struct CommandInfo {};
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::AgentCommand::Mode                       mMode;
    ::AgentComponents::CollectionSpecification mCollectMode;
    ::AgentComponents::Direction               mDirection;
    ::CommandItem                              mItem;
    int                                        mSlot;
    int                                        mDestination;
    int                                        mQuantity;
    int                                        mAux;
    ::CommandPosition                          mPos;
    ::CommandPosition                          mFacing;
    bool                                       mIsPosSet;
    ::AgentCommand::FacingResult               mHaveFacing;
    float                                      mYRot;
    bool                                       mIsYRotSet;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void execute(::CommandOrigin const& origin, ::CommandOutput& output) const /*override*/;

    virtual ~AgentCommand() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void reportSuccess(bool success, ::CommandOutput& output) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AgentCommand() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static void setup(::CommandRegistry& registry);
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
