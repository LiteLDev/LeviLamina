#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/gamerefs_entity/GameRefsEntity.h"
#include "mc/deps/game_refs/WeakRef.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
class TextPacket;
// clang-format on

struct ChatEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                              mMessage;
    ::std::optional<::std::string>                             mFilteredMessage;
    ::WeakRef<::EntityContext>                                 mSender;
    ::std::optional<::std::vector<::WeakRef<::EntityContext>>> mTargets;
    ::std::string                                              mAuthor;
    bool                                                       mMessageValid;
    bool                                                       mAllowFiltering;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ChatEvent(::WeakRef<::EntityContext> sender, ::TextPacket const& packet);

    MCNAPI ChatEvent(::ChatEvent const&);

    MCNAPI ~ChatEvent();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ChatEvent& operator=(ChatEvent const&);
    ChatEvent();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::WeakRef<::EntityContext> sender, ::TextPacket const& packet);

    MCNAPI void* $constructor(::ChatEvent const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
