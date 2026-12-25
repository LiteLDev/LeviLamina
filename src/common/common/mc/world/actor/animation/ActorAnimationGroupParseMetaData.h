#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/server/commands/CurrentCmdVersion.h"

// auto generated forward declare list
// clang-format off
class ActorAnimationGroup;
// clang-format on

struct ActorAnimationGroupParseMetaData {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::ActorAnimationGroup> mActorAnimationGroup;
    ::CurrentCmdVersion                                  mCurrentCommandVersion;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ActorAnimationGroupParseMetaData();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ActorAnimationGroupParseMetaData(
        ::Bedrock::NotNullNonOwnerPtr<::ActorAnimationGroup> const&,
        ::CurrentCmdVersion const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActorAnimationGroupParseMetaData();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
