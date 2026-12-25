#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/move_only_function.h"
#include "mc/world/level/BlockPatternData.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockPos;
class BlockSource;
#if defined(LL_PLAT_A)
class HashedString;
#endif
// clang-format on

class BlockPatternBuilder {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockPatternData mData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::BlockPatternBuilder& aisle(::std::vector<::std::string> patterns);

    MCNAPI ::BlockPatternData buildOrAssert();

#if defined(LL_PLAT_A)
    MCNAPI ::BlockPatternBuilder& define(char pattern, ::HashedString const& block);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::BlockPatternBuilder& define(
        char                                                                                       pattern,
        ::brstd::move_only_function<bool(::BlockSource&, ::BlockPos const&, ::Block const&) const> tester
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~BlockPatternBuilder();

    MCNAPI ::BlockPatternBuilder& define(
        char                                                                                       pattern,
        ::brstd::move_only_function<bool(::BlockSource&, ::BlockPos const&, ::Block const&) const> tester
    );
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
