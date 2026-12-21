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
#if !defined(LL_PLAT_A)
    MCNAPI ActorAnimationEvent(
        float                time,
        ::std::string const& event,
        ::CurrentCmdVersion  commandVersion,
        ::MolangVersion      molangVersion
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ActorAnimationEvent(
        float                     time,
        ::std::string const&      event,
        ::CurrentCmdVersion const commandVersion,
        ::MolangVersion const     molangVersion
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ~ActorAnimationEvent();
#endif

    MCNAPI void fire(::RenderParams& renderParams, ::Actor* actor) const;

#if !defined(LL_PLAT_A)
    MCNAPI ::ActorAnimationEvent& operator=(::ActorAnimationEvent&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ActorAnimationEvent() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ActorAnimationEvent& operator=(ActorAnimationEvent const&);
    ActorAnimationEvent(ActorAnimationEvent const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        float                time,
        ::std::string const& event,
        ::CurrentCmdVersion  commandVersion,
        ::MolangVersion      molangVersion
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        float                     time,
        ::std::string const&      event,
        ::CurrentCmdVersion const commandVersion,
        ::MolangVersion const     molangVersion
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
