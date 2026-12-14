#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Block;
#if defined(LL_PLAT_A)
class BlockPos;
class BlockSource;
class IRandom;
#endif
class IStructurePoolBlockPredicate;
#if defined(LL_PLAT_A)
class Random;
#endif
#if defined(LL_PLAT_C)
namespace Util { class XXHash; }
#endif
// clang-format on

class StructurePoolBlockRule {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::IStructurePoolBlockPredicate> const mSourcePredicate;
    ::std::unique_ptr<::IStructurePoolBlockPredicate> const mTargetPredicate;
    ::std::unique_ptr<::IStructurePoolBlockPredicate> const mPositionPredicate;
    ::Block const*                                          mResultBlock;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI StructurePoolBlockRule(
        ::std::unique_ptr<::IStructurePoolBlockPredicate>&& sourceBlockPredicate,
        ::std::unique_ptr<::IStructurePoolBlockPredicate>&& targetBlockPredicate,
        ::Block const*                                      resultBlock
    );

    MCNAPI StructurePoolBlockRule(
        ::std::unique_ptr<::IStructurePoolBlockPredicate>&& sourceBlockPredicate,
        ::std::unique_ptr<::IStructurePoolBlockPredicate>&& targetBlockPredicate,
        ::std::unique_ptr<::IStructurePoolBlockPredicate>&& distancePredicate,
        ::Block const*                                      resultBlock
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI void appendMetadataKey(::Util::XXHash& hash) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool finalizeRule(::BlockSource& region, ::IRandom& random);

    MCNAPI bool processRule(
        ::Block const&    sourceBlock,
        ::Block const&    targetBlock,
        ::Random&         random,
        ::Block const*&   outputBlock,
        ::BlockPos const& worldPos,
        ::BlockPos const& refPos
    ) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    StructurePoolBlockRule(
        ::std::unique_ptr<::IStructurePoolBlockPredicate>&& sourceBlockPredicate,
        ::std::unique_ptr<::IStructurePoolBlockPredicate>&& targetBlockPredicate,
        ::Block const*                                      resultBlock
    );

    StructurePoolBlockRule(
        ::std::unique_ptr<::IStructurePoolBlockPredicate>&& sourceBlockPredicate,
        ::std::unique_ptr<::IStructurePoolBlockPredicate>&& targetBlockPredicate,
        ::std::unique_ptr<::IStructurePoolBlockPredicate>&& distancePredicate,
        ::Block const*                                      resultBlock
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StructurePoolBlockRule();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::unique_ptr<::IStructurePoolBlockPredicate>&& sourceBlockPredicate,
        ::std::unique_ptr<::IStructurePoolBlockPredicate>&& targetBlockPredicate,
        ::Block const*                                      resultBlock
    );

    MCNAPI void* $constructor(
        ::std::unique_ptr<::IStructurePoolBlockPredicate>&& sourceBlockPredicate,
        ::std::unique_ptr<::IStructurePoolBlockPredicate>&& targetBlockPredicate,
        ::std::unique_ptr<::IStructurePoolBlockPredicate>&& distancePredicate,
        ::Block const*                                      resultBlock
    );
#endif
    // NOLINTEND
};
