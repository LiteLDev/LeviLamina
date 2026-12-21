#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/network/packet/SetTitlePacketPayload.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
// clang-format on

struct PlayerTitleCommandEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                             mSender;
    ::std::vector<::WeakRef<::EntityContext>> mTargets;
    ::std::string                             mTitle;
    ::std::optional<::std::string>            mFilteredTitle;
    ::SetTitlePacketPayload::TitleType        mTitleType;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PlayerTitleCommandEvent(::PlayerTitleCommandEvent const&);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~PlayerTitleCommandEvent();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlayerTitleCommandEvent& operator=(PlayerTitleCommandEvent const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::PlayerTitleCommandEvent const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $destructor();
    // NOLINTEND
};
