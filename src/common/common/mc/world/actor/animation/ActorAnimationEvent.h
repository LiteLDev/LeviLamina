#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/molang/MolangVersion.h"
#include "mc/server/commands/CurrentCmdVersion.h"
#include "mc/util/molang/ExpressionNode.h"

// auto generated forward declare list
// clang-format off
class Actor;
class RenderParams;
// clang-format on

class ActorAnimationEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::ExpressionNode    mExpression;
    ::HashedString      mCommand;
    ::CurrentCmdVersion mCommandVersion;
    ::std::string       mEvent;
    float               mTime;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ActorAnimationEvent(
        float                     time,
        ::std::string const&      event,
        ::CurrentCmdVersion const commandVersion,
        ::MolangVersion const     molangVersion
    );

    MCNAPI void fire(::RenderParams& renderParams, ::Actor* actor) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ActorAnimationEvent() = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        float                     time,
        ::std::string const&      event,
        ::CurrentCmdVersion const commandVersion,
        ::MolangVersion const     molangVersion
    );
    // NOLINTEND
};
