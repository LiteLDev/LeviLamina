#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/nbt/Tag.h"

// auto generated forward declare list
// clang-format off
class BlockState;
class ListTag;
struct BlockStateDefinition;
// clang-format on

class BlockStateMeta {
public:
    // member variables
    // NOLINTBEGIN
    ::Tag::Type                                     mType;
    ::std::unique_ptr<::ListTag>                    mEnumValues;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 80)> mHashIndexMap;
    ::BlockState const&                             mBlockState;
    ::std::string                                   mName;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI BlockStateMeta(::BlockState const& blockState, ::BlockStateDefinition const& def);

    MCNAPI bool const getBool(int index) const;

#if defined(LL_PLAT_A)
    MCNAPI uint64 getID() const;
#endif

    MCNAPI int const getInt(int index) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& getName() const;

    MCNAPI ::BlockState const& getState() const;
#endif

    MCNAPI ::std::string const& getString(int index) const;

#if defined(LL_PLAT_A)
    MCNAPI ::Tag::Type const getType() const;

    MCNAPI int indexOf(uint64 const& h) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockStateMeta& operator=(BlockStateMeta const&);
    BlockStateMeta();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::BlockState const& blockState, ::BlockStateDefinition const& def);
    // NOLINTEND
};
