#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/events/BlockObject.h"

// auto generated forward declare list
// clang-format off
class Level;
// clang-format on

struct ScriptCommandMessageEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                    mMessageId;
    ::std::string                    mMessageValue;
    ::Level const&                   mLevel;
    ::std::optional<::ActorUniqueID> mSourceActor;
    ::std::optional<::BlockObject>   mBlockObject;
    ::std::optional<::ActorUniqueID> mInitiator;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ScriptCommandMessageEvent(
        ::std::string const&             messageId,
        ::std::string const&             messageValue,
        ::Level const&                   level,
        ::std::optional<::ActorUniqueID> sourceActor,
        ::std::optional<::BlockObject>   blockObject,
        ::std::optional<::ActorUniqueID> initiatorId
    );

    MCNAPI ScriptCommandMessageEvent(::ScriptCommandMessageEvent const&);
#endif

    MCNAPI ~ScriptCommandMessageEvent();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ScriptCommandMessageEvent(
        ::std::string const&             messageId,
        ::std::string const&             messageValue,
        ::Level const&                   level,
        ::std::optional<::ActorUniqueID> sourceActor,
        ::std::optional<::BlockObject>   blockObject,
        ::std::optional<::ActorUniqueID> initiatorId
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptCommandMessageEvent& operator=(ScriptCommandMessageEvent const&);
    ScriptCommandMessageEvent();
#endif

#if defined(LL_PLAT_A)
    ScriptCommandMessageEvent& operator=(ScriptCommandMessageEvent const&);
    ScriptCommandMessageEvent();
    ScriptCommandMessageEvent(ScriptCommandMessageEvent const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::string const&             messageId,
        ::std::string const&             messageValue,
        ::Level const&                   level,
        ::std::optional<::ActorUniqueID> sourceActor,
        ::std::optional<::BlockObject>   blockObject,
        ::std::optional<::ActorUniqueID> initiatorId
    );

    MCNAPI void* $constructor(::ScriptCommandMessageEvent const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
