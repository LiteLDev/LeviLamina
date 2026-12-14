#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/ecs/WeakEntityRef.h"

// auto generated forward declare list
// clang-format off
class Player;
// clang-format on

class SubscribedObjectives {
public:
    // member variables
    // NOLINTBEGIN
    ::WeakEntityRef            mPlayer;
    ::std::set<::HashedString> mObjectives;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void addObjective(::std::string const& objective);

#if defined(LL_PLAT_A)
    MCNAPI void removeObjective(::std::string const& objective);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit SubscribedObjectives(::Player const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SubscribedObjectives();
    // NOLINTEND
};
