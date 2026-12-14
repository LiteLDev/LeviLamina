#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/EnableGetWeakRef.h"

class EcsEventDispatcher : public ::std::enable_shared_from_this<::EcsEventDispatcher>,
                           public ::EnableGetWeakRef<::EcsEventDispatcher> {
public:
    // EcsEventDispatcher inner types define
#if !defined(LL_PLAT_A)
    using BaseShared = ::std::enable_shared_from_this<::EcsEventDispatcher>;

    using BaseWeak = ::EnableGetWeakRef<::EcsEventDispatcher>;

    using Token = ::gsl::final_action<::std::function<void()>>;
#endif

    template <typename T0>
    struct ExpandedEvent {};

public:
    // member variables
    // NOLINTBEGIN
    ::entt::dispatcher mDispatcher;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void update();
#endif
    // NOLINTEND
};
