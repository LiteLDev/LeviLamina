#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class ActorAnimationController;
#endif
class ActorAnimationControllerGroup;
class ActorAnimationControllerInfo;
class HashedString;
// clang-format on

class ActorAnimationControllerPtr {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::ActorAnimationControllerInfo> mActorAnimationControllerInfoPtr;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ActorAnimationControllerPtr(::ActorAnimationControllerGroup& group, ::HashedString const& name);

#if defined(LL_PLAT_A)
    MCNAPI explicit ActorAnimationControllerPtr(
        ::std::shared_ptr<::ActorAnimationControllerInfo> actorAnimationControllerInfoPtr
    );
#endif

    MCNAPI ~ActorAnimationControllerPtr();

#if defined(LL_PLAT_A)
    MCNAPI ::ActorAnimationController const* get() const;

    MCNAPI ::HashedString const& getName() const;

    MCNAPI bool isNull() const;

    MCNAPI ::ActorAnimationController* operator->();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ActorAnimationControllerPtr() = default;

    ActorAnimationControllerPtr(::ActorAnimationControllerPtr const&) = default;

#if !defined(LL_PLAT_A)
    explicit ActorAnimationControllerPtr(
        ::std::shared_ptr<::ActorAnimationControllerInfo> actorAnimationControllerInfoPtr
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActorAnimationControllerPtr& operator=(ActorAnimationControllerPtr const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::ActorAnimationControllerPtr const& NONE();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ActorAnimationControllerGroup& group, ::HashedString const& name);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::shared_ptr<::ActorAnimationControllerInfo> actorAnimationControllerInfoPtr);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
