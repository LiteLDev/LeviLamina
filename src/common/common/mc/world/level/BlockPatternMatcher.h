#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/function_ref.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockPos;
class BlockSource;
struct BlockPatternData;
struct BuildMatch;
// clang-format on

class BlockPatternMatcher {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockSource&            mRegion;
    ::BlockPatternData const& mData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BlockPatternMatcher(::BlockSource& region, ::BlockPatternData const& data);
#endif

    MCNAPI ::BuildMatch match(::BlockPos const& pos) const;

    MCNAPI ::BuildMatch match(::BlockPos const& pos, int subPattern, int rowIndex) const;

    MCNAPI ::BuildMatch match(::BlockPos const& pos, int subPattern, int rowIndex, uchar forward, uchar up) const;

    MCNAPI void replaceBlocks(
        char                                                           subPattern,
        ::BuildMatch const&                                            buildMatch,
        ::Block const&                                                 block,
        ::brstd::function_ref<void(::Block const&, ::BlockPos const&)> preReplaceCallback
    ) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BlockPatternMatcher(::BlockSource& region, ::BlockPatternData const& data);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockPatternMatcher& operator=(BlockPatternMatcher const&);
    BlockPatternMatcher();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void noopCallback(::Block const&, ::BlockPos const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BlockSource& region, ::BlockPatternData const& data);
#endif
    // NOLINTEND
};
