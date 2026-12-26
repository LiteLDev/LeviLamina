#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/world/level/BlockPos.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#if !defined(LL_PLAT_A)
#include "mc/world/level/BlockPos.h"
#endif
#include "mc/world/level/levelgen/structure/structurepools/IStructurePoolBlockPredicate.h"
#include "mc/world/level/levelgen/structure/structurepools/StructurePoolBlockPredicateType.h"

// auto generated forward declare list
// clang-format off
class Block;
#if defined(LL_PLAT_A)
class BlockPos;
#endif
class BlockSource;
class IRandom;
class Randomize;
namespace Bedrock::Threading { class Mutex; }
namespace Util { class XXHash; }
// clang-format on

class StructurePoolBlockPredicateCappedRandomBlockReplacement : public ::IStructurePoolBlockPredicate {
public:
    // member variables
    // NOLINTBEGIN
    uint const                                       mMaximumAmount;
    ::std::map<::HashedString, ::HashedString> const mBlockMappings;
    ::std::vector<::BlockPos>                        mCandidatePositions;
    ::std::mutex                                     mCandidatePositionsLock;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool test(::Block const& block, ::IRandom&) const /*override*/;

    virtual bool test(::BlockPos const& worldPos, ::BlockPos const&, ::IRandom&) const /*override*/;

    virtual bool finalize(::BlockSource& region, ::IRandom& random) /*override*/;

    virtual ::StructurePoolBlockPredicateType getType() const /*override*/;

    virtual void appendMetadataKey(::Util::XXHash& hash) const /*override*/;

    virtual bool operator==(::StructurePoolBlockPredicateCappedRandomBlockReplacement const& other) const;

    virtual bool operator!=(::StructurePoolBlockPredicateCappedRandomBlockReplacement const& other) const;

    virtual ~StructurePoolBlockPredicateCappedRandomBlockReplacement() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool _finalize(::BlockSource& region, ::IRandom& random, ::std::function<void(::BlockPos&)> applyToBlocks);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    StructurePoolBlockPredicateCappedRandomBlockReplacement(::std::map<::HashedString, ::HashedString> const&, uint);
#endif

#if defined(LL_PLAT_A)
    StructurePoolBlockPredicateCappedRandomBlockReplacement(
        ::std::map<::HashedString, ::HashedString> const&,
        uint const
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StructurePoolBlockPredicateCappedRandomBlockReplacement();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $test(::Block const& block, ::IRandom&) const;

    MCNAPI bool $test(::BlockPos const& worldPos, ::BlockPos const&, ::IRandom&) const;

    MCNAPI bool $finalize(::BlockSource& region, ::IRandom& random);

    MCNAPI ::StructurePoolBlockPredicateType $getType() const;

    MCNAPI void $appendMetadataKey(::Util::XXHash& hash) const;

    MCNAPI bool $operator_eq(::StructurePoolBlockPredicateCappedRandomBlockReplacement const& other) const;

    MCNAPI bool $operator_ne(::StructurePoolBlockPredicateCappedRandomBlockReplacement const& other) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
