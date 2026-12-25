#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class ActorAnimationGroup;
class ActorAnimationInfo;
#if defined(LL_PLAT_A)
class ActorSkeletalAnimation;
#endif
class HashedString;
// clang-format on

class ActorSkeletalAnimationPtr {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::ActorAnimationInfo> mActorAnimationInfoPtr;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ActorSkeletalAnimationPtr(
        ::Bedrock::NotNullNonOwnerPtr<::ActorAnimationGroup> const& animationGroup,
        ::HashedString const&                                       name
    );

    MCNAPI ~ActorSkeletalAnimationPtr();

#if defined(LL_PLAT_A)
    MCNAPI ::ActorSkeletalAnimation* get();

    MCNAPI ::ActorSkeletalAnimation const* get() const;

    MCNAPI ::HashedString const& getName() const;

    MCNAPI bool isNull() const;

    MCNAPI ::ActorSkeletalAnimation* operator->();

    MCNAPI ::ActorSkeletalAnimation const* operator->() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ActorSkeletalAnimationPtr() = default;

    ActorSkeletalAnimationPtr(::ActorSkeletalAnimationPtr const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActorSkeletalAnimationPtr& operator=(ActorSkeletalAnimationPtr const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::ActorSkeletalAnimationPtr const& NONE();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::ActorAnimationGroup> const& animationGroup,
        ::HashedString const&                                       name
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
