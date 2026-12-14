#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/game_refs/StackRefResult.h"
#endif
#include "mc/deps/game_refs/WeakRef.h"

// auto generated forward declare list
// clang-format off
class BlockSource;
// clang-format on

class BlockSourceComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::WeakRef<::BlockSource> mBlockSource;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit BlockSourceComponent(::WeakRef<::BlockSource> weakBlockSource);

    MCNAPI ::StackRefResult<::BlockSource> tryGetBlockSource() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockSourceComponent(::BlockSourceComponent&&) = default;

#if !defined(LL_PLAT_A)
    explicit BlockSourceComponent(::WeakRef<::BlockSource> weakBlockSource);
#endif

    ~BlockSourceComponent() = default;

    ::BlockSourceComponent& operator=(::BlockSourceComponent&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BlockSourceComponent& operator=(BlockSourceComponent const&);
    BlockSourceComponent();
    BlockSourceComponent(BlockSourceComponent const&);
#endif

#if defined(LL_PLAT_A)
    BlockSourceComponent& operator=(BlockSourceComponent const&);
    BlockSourceComponent();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::WeakRef<::BlockSource> weakBlockSource);
#endif
    // NOLINTEND
};
