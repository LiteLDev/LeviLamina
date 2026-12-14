#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/deps/core/math/Vec3.h"
#endif
#include "mc/server/commands/Command.h"
#if !defined(LL_PLAT_A)
#include "mc/server/commands/CommandFlag.h"
#include "mc/server/commands/CommandPermissionLevel.h"
#endif
#include "mc/server/commands/CommandPosition.h"

// auto generated forward declare list
// clang-format off
class CommandOrigin;
class CommandOutput;
class CommandRegistry;
struct TickingAreaDescription;
// clang-format on

class TickingAreaCommand : public ::Command {
public:
    // TickingAreaCommand inner types define
    enum class AddAreaType : int {
        Bounds = 0,
        Circle = 1,
    };

    enum class Mode : int {
        Add       = 0,
        Remove    = 1,
        RemoveAll = 2,
        List      = 3,
        Preload   = 4,
    };

    enum class TargetDimensions : int {
        CurrentDimension = 0,
        AllDimensions    = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::TickingAreaCommand::Mode             mMode;
    ::TickingAreaCommand::AddAreaType      mAddAreaType;
    ::TickingAreaCommand::TargetDimensions mTargetDimensions;
    ::CommandPosition                      mPosition;
    ::CommandPosition                      mMax;
    ::std::string                          mName;
    int                                    mRadius;
    bool                                   mUsePosition;
    bool                                   mPreloadValue;
    bool                                   mPreloadValueSet;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void execute(::CommandOrigin const& origin, ::CommandOutput& output) const /*override*/;

    virtual ~TickingAreaCommand() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TickingAreaCommand() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::string formatTickingAreaList(::std::vector<::TickingAreaDescription> const& tickingAreas);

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
