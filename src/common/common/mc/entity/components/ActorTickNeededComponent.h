#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/WeakRef.h"

// auto generated forward declare list
// clang-format off
class BlockSource;
// clang-format on

class ActorTickNeededComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::WeakRef<::BlockSource> mBlockSource;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ActorTickNeededComponent(::ActorTickNeededComponent&& other);

    MCNAPI explicit ActorTickNeededComponent(::BlockSource& region);

    MCNAPI ::WeakRef<::BlockSource> getBlockSource();

    MCNAPI ::ActorTickNeededComponent& operator=(::ActorTickNeededComponent&& other);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ActorTickNeededComponent() = default;

#if !defined(LL_PLAT_A)
    ActorTickNeededComponent(::ActorTickNeededComponent&& other) = default;

    explicit ActorTickNeededComponent(::BlockSource& region);

    ::ActorTickNeededComponent& operator=(::ActorTickNeededComponent&& other) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActorTickNeededComponent& operator=(ActorTickNeededComponent const&);
    ActorTickNeededComponent(ActorTickNeededComponent const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ActorTickNeededComponent&& other);

    MCNAPI void* $constructor(::BlockSource& region);
#endif
    // NOLINTEND
};
