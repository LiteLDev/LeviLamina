#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Block;
#endif
class IBlockWorldGenAPI;
struct BlockChange;
// clang-format on

class WorldChangeTransaction {
public:
    // WorldChangeTransaction inner types declare
    // clang-format off
    struct Data;
    // clang-format on

    // WorldChangeTransaction inner types define
    struct Data {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::unordered_map<::BlockPos, ::BlockChange> changes;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::IBlockWorldGenAPI&                              mTarget;
    ::std::unique_ptr<::WorldChangeTransaction::Data> mData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit WorldChangeTransaction(::IBlockWorldGenAPI& target);

    MCNAPI ~WorldChangeTransaction();

#if defined(LL_PLAT_A)
    MCNAPI bool apply() const;

    MCNAPI ::Block const& getBlock(::BlockPos const& pos) const;

    MCNAPI void setBlock(::BlockPos const& pos, ::Block const& newBlock, int updateFlags);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WorldChangeTransaction(::WorldChangeTransaction const&) = default;

    ::WorldChangeTransaction& operator=(::WorldChangeTransaction const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldChangeTransaction();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::IBlockWorldGenAPI& target);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
