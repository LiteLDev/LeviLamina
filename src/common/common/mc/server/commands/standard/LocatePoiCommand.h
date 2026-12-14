#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/server/commands/Command.h"
#if !defined(LL_PLAT_A)
#include "mc/server/commands/CommandFlag.h"
#include "mc/server/commands/CommandPermissionLevel.h"
#endif
#include "mc/server/commands/PoiTagCommandParam.h"
#include "mc/server/commands/PoiTypeCommandParam.h"
#include "mc/world/level/poi/TagId.h"
#include "mc/world/level/poi/TypeId.h"

// auto generated forward declare list
// clang-format off
class CommandOrigin;
class CommandOutput;
namespace Poi { class TagProvider; }
namespace Poi { struct Registry; }
// clang-format on

struct LocatePoiCommand : public ::Command {
public:
    // LocatePoiCommand inner types declare
    // clang-format off
    struct ResourceOrTagArg;
    // clang-format on

    // LocatePoiCommand inner types define
    enum class CmdName : uchar {
        Poi = 0,
    };

    struct ResourceOrTagArg {
    public:
        // member variables
        // NOLINTBEGIN
        ::Poi::TypeId       mType;
        ::Poi::TagId        mTag;
        bool                mTypeSet;
        ::Poi::TagProvider* mTags;
        ::Poi::Registry*    mRegistry;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::LocatePoiCommand::CmdName mCmd;
    ::PoiTypeCommandParam       mPoiType;
    bool                        mTypeSet;
    ::PoiTagCommandParam        mPoiTagType;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void execute(::CommandOrigin const& origin, ::CommandOutput& output) const /*override*/;

    virtual ~LocatePoiCommand() /*override*/ = default;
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
