#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"

class BlockPosIterator {
public:
    // BlockPosIterator inner types declare
    // clang-format off
    class FromCenter;
    class ManhattanDistance;
    // clang-format on

    // BlockPosIterator inner types define
    class FromCenter {
    public:
        // member variables
        // NOLINTBEGIN
        ::BlockPos mOrigin;
        ::BlockPos mReach;
        int        mMaxDepth;
        ::BlockPos mCurrentPos;
        int        mCurrentDepth;
        int        mMaxX;
        int        mMaxY;
        bool       mZMirror;
        bool       mDone;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI FromCenter(::BlockPos const& pos, ::BlockPos const& reach);

        MCNAPI ::BlockPosIterator::FromCenter begin() const;

        MCNAPI ::BlockPosIterator::FromCenter end() const;

        MCNAPI bool operator!=(::BlockPosIterator::FromCenter const& other) const;

        MCNAPI ::BlockPos const& operator*();
#endif

        MCNAPI ::BlockPosIterator::FromCenter& operator++();
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        FromCenter(::BlockPos const& pos, ::BlockPos const& reach);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        FromCenter();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::BlockPos const& pos, ::BlockPos const& reach);
#endif
        // NOLINTEND
    };

    class ManhattanDistance {
    public:
        // member variables
        // NOLINTBEGIN
        ::BlockPosIterator::FromCenter mFromCenter;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ManhattanDistance(::BlockPos const& pos, int distance);

        MCNAPI ::BlockPosIterator::ManhattanDistance begin() const;

        MCNAPI ::BlockPosIterator::ManhattanDistance end() const;

        MCNAPI bool operator!=(::BlockPosIterator::ManhattanDistance const& other) const;

        MCNAPI ::BlockPos const& operator*();
#endif

        MCNAPI ::BlockPosIterator::ManhattanDistance& operator++();
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ManhattanDistance(::BlockPos const& pos, int distance);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ManhattanDistance();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::BlockPos const& pos, int distance);
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::BlockPos const mMinCorner;
    ::BlockPos const mMaxCorner;
    ::BlockPos       mCurrentPos;
    bool             mDone;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BlockPosIterator(::BlockPos const& a, ::BlockPos const& b);

    MCNAPI ::BlockPosIterator begin() const;

    MCNAPI ::BlockPosIterator end() const;

    MCNAPI bool operator!=(::BlockPosIterator const& other) const;

    MCNAPI ::BlockPos const& operator*();

    MCNAPI ::BlockPosIterator& operator++();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BlockPosIterator(::BlockPos const& a, ::BlockPos const& b);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockPosIterator();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BlockPos const& a, ::BlockPos const& b);
#endif
    // NOLINTEND
};
