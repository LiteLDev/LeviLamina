#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorUniqueID.h"

struct VisibilityCacheComponent {
public:
    // VisibilityCacheComponent inner types define
    using ActorSet = ::std::unordered_set<::ActorUniqueID>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_set<::ActorUniqueID> mSeen;
    ::std::unordered_set<::ActorUniqueID> mUnseen;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~VisibilityCacheComponent();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
