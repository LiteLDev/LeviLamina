#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"

// auto generated forward declare list
// clang-format off
class BlockState;
// clang-format on

class BlockStateRegistry {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::HashedString, ::BlockState const*> mBlockStateMap;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~BlockStateRegistry();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockStateRegistry() = default;

    BlockStateRegistry(::BlockStateRegistry const&) = default;

#if !defined(LL_PLAT_A)
    ~BlockStateRegistry() = default;
#endif

    ::BlockStateRegistry& operator=(::BlockStateRegistry const&) = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
