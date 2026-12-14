#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"

// auto generated forward declare list
// clang-format off
class ActorAnimationController;
// clang-format on

class ActorAnimationControllerInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::HashedString                                mName;
    ::std::unique_ptr<::ActorAnimationController> mPtr;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ActorAnimationControllerInfo(::HashedString const& name);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ActorAnimationControllerInfo() = default;

#if !defined(LL_PLAT_A)
    explicit ActorAnimationControllerInfo(::HashedString const& name);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::HashedString const& name);
#endif
    // NOLINTEND
};
