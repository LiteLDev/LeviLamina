#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/audio/ServerSoundHandle.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/legacy/ActorUniqueID.h"

// auto generated forward declare list
// clang-format off
class ILevel;
// clang-format on

class DanceComponentListener {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorUniqueID                      mOwnerID;
    float                                mListenDistance;
    ::ILevel*                            mLevel;
    ::Vec3                               mSoundPos;
    ::std::optional<::ServerSoundHandle> mActiveRecordHandle;
    ::Bedrock::PubSub::Subscription      mRecordStartedSubscription;
    ::Bedrock::PubSub::Subscription      mRecordStoppedSubscription;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~DanceComponentListener();

    MCNAPI void setLevel(::ILevel& level);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DanceComponentListener() = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
