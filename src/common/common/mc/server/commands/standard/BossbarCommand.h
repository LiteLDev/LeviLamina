#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/core/string/HashedString.h"
#endif
#include "mc/deps/json/Value.h"
#include "mc/server/commands/Command.h"
#if !defined(LL_PLAT_A)
#include "mc/server/commands/CommandFlag.h"
#include "mc/server/commands/CommandPermissionLevel.h"
#include "mc/server/commands/CommandPosition.h"
#include "mc/server/commands/CommandSelectionOrder.h"
#include "mc/server/commands/CommandSelectionType.h"
#endif
#include "mc/server/commands/CommandSelector.h"
#if !defined(LL_PLAT_A)
#include "mc/server/commands/CommandSelectorBase.h"
#include "mc/world/actor/ActorDefinitionIdentifier.h"
#endif
#include "mc/world/actor/ai/util/BossBarColor.h"
#if !defined(LL_PLAT_A)
#include "mc/world/actor/selectors/InvertableFilter.h"
#endif

// auto generated forward declare list
// clang-format off
class CommandOrigin;
class CommandOutput;
class Player;
// clang-format on

class BossbarCommand : public ::Command {
public:
    // BossbarCommand inner types define
    enum class BossbarAction : int {
        Add    = 0,
        Get    = 1,
        List   = 2,
        Remove = 3,
        Set    = 4,
    };

    enum class BossbarGetOption : int {
        Max     = 0,
        Players = 1,
        Value   = 2,
        Visible = 3,
    };

    enum class BossbarSetOption : int {
        Color   = 0,
        Max     = 1,
        Name    = 2,
        Players = 3,
        Value   = 4,
        Visible = 5,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::BossbarCommand::BossbarAction    mAction;
    ::BossbarCommand::BossbarGetOption mGetOption;
    ::BossbarCommand::BossbarSetOption mSetOption;
    ::std::string                      mId;
    ::Json::Value                      mName;
    ::BossBarColor                     mColor;
    int                                mMax;
    ::CommandSelector<::Player>        mTargets;
    int                                mValue;
    bool                               mVisible;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void execute(::CommandOrigin const&, ::CommandOutput&) const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BossbarCommand() = default;
    // NOLINTEND
};
