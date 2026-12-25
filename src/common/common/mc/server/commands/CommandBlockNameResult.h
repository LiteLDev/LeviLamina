#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockState;
class HashedString;
// clang-format on

class CommandBlockNameResult {
public:
    // CommandBlockNameResult inner types define
    enum class Result : uchar {
        Unknown       = 0,
        Succeess      = 1,
        NoBlockName   = 2,
        SetDataError  = 3,
        SetStateError = 4,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::CommandBlockNameResult::Result   mResult;
    bool                               mIsComplexAlias;
    ::Block const*                     mBlock;
    ::std::vector<::Block const*>      mComplexAliasPostSplitBlocks;
    ::std::vector<::BlockState const*> mStatesToCompare;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI CommandBlockNameResult(
        ::HashedString const&              originalName,
        ::Block const*                     block,
        bool                               isComplexAlias,
        ::std::vector<::BlockState const*> statesToCompare
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~CommandBlockNameResult();

#if defined(LL_PLAT_A)
    MCNAPI ::Block const* getBlock() const;

    MCNAPI ::CommandBlockNameResult::Result getResult() const;

    MCNAPI bool isComplexAlias() const;
#endif

    MCNAPI bool isSameBlock(::Block const& rhs, bool onlyCompareBlockType, bool compareWithComplexAlias) const;

#if defined(LL_PLAT_A)
    MCNAPI CommandBlockNameResult(::CommandBlockNameResult const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit CommandBlockNameResult(::CommandBlockNameResult::Result);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CommandBlockNameResult();
#endif

#if defined(LL_PLAT_A)
    CommandBlockNameResult& operator=(CommandBlockNameResult const&);
    CommandBlockNameResult();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::HashedString const&              originalName,
        ::Block const*                     block,
        bool                               isComplexAlias,
        ::std::vector<::BlockState const*> statesToCompare
    );

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::CommandBlockNameResult const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
