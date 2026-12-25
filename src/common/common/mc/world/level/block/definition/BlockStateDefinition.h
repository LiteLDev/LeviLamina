#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/nbt/Tag.h"

// auto generated forward declare list
// clang-format off
class ListTag;
// clang-format on

struct BlockStateDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                mName;
    ::Tag::Type                  mType;
    ::std::unique_ptr<::ListTag> mEnumValues;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    MCNAPI BlockStateDefinition(::BlockStateDefinition const& rhs);
#endif

    MCNAPI ~BlockStateDefinition();

#if defined(LL_PLAT_C)
    MCNAPI void _copy(::BlockStateDefinition const& rhs);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::BlockStateDefinition& operator=(::BlockStateDefinition const& rhs);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockStateDefinition() = default;

#if defined(LL_PLAT_C)
    BlockStateDefinition(::BlockStateDefinition const& rhs) = default;
#endif

    BlockStateDefinition(::BlockStateDefinition&&) = default;

#if !defined(LL_PLAT_A)
    ::BlockStateDefinition& operator=(::BlockStateDefinition const& rhs) = default;
#endif

    ::BlockStateDefinition& operator=(::BlockStateDefinition&&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    MCNAPI void* $constructor(::BlockStateDefinition const& rhs);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
