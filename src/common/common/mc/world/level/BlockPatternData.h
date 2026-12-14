#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/flat_map.h"
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockPos;
class BlockSource;
// clang-format on

struct BlockPatternData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::string> mPattern;
#if !defined(LL_PLAT_A)
    ::brstd::flat_map<
        char,
        ::brstd::move_only_function<bool(::BlockSource&, ::BlockPos const&, ::Block const&) const>,
        ::std::less<char>,
        ::std::vector<char>,
        ::std::vector<::brstd::move_only_function<bool(::BlockSource&, ::BlockPos const&, ::Block const&) const>>>
        mLookup;
#endif
#if defined(LL_PLAT_A)
    ::brstd::flat_map<
        char,
        ::brstd::move_only_function<bool(::BlockSource&, ::BlockPos const&, ::Block const&) const>,
        ::std::less<char>,
        ::std::vector<char>,
        ::std::vector<::brstd::move_only_function<bool(::BlockSource&, ::BlockPos const&, ::Block const&) const>>>
        mLookup;
#endif
    int mPatternLength;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~BlockPatternData();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
