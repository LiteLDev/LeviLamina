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

    MCNAPI ~ChatEvent();

#if defined(LL_PLAT_A)
    MCNAPI ChatEvent(::ChatEvent const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ChatEvent();
#endif

#if defined(LL_PLAT_A)
    ChatEvent& operator=(ChatEvent const&);
    ChatEvent();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::WeakRef<::EntityContext> sender, ::TextPacket const& packet);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ChatEvent const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
