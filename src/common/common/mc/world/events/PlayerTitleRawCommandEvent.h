#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/network/packet/SetTitlePacketPayload.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
// clang-format on

struct PlayerTitleRawCommandEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                             mSender;
    ::std::vector<::WeakRef<::EntityContext>> mTargets;
    ::std::string                             mMessage;
    ::SetTitlePacketPayload::TitleType        mTitleType;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PlayerTitleRawCommandEvent(::PlayerTitleRawCommandEvent const&);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~PlayerTitleRawCommandEvent();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlayerTitleRawCommandEvent& operator=(PlayerTitleRawCommandEvent const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::PlayerTitleRawCommandEvent const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $destructor();
    // NOLINTEND
};
