#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/deps/core/string/HashedString.h"
#endif
#include "mc/world/level/levelgen/v2/processors/BlockStateMatch.h"
#include "mc/world/level/levelgen/v2/processors/RandomBlockStateMatch.h"
#include "mc/world/level/levelgen/v2/processors/block_rules/AlwaysTrue.h"
#include "mc/world/level/levelgen/v2/processors/block_rules/BlockMatch.h"
#include "mc/world/level/levelgen/v2/processors/block_rules/RandomBlockMatch.h"
#include "mc/world/level/levelgen/v2/processors/block_rules/TagMatch.h"
#include "mc/world/level/levelgen/v2/processors/block_rules/TestType.h"

// auto generated forward declare list
// clang-format off
class Block;
class IRandom;
namespace Util { class XXHash; }
// clang-format on

namespace br::worldgen::processors::BlockRules {

struct Test : public ::br::worldgen::processors::BlockRules::TestType {
public:
    // Test inner types define
    using Type = ::std::variant<
        ::br::worldgen::processors::BlockRules::AlwaysTrue,
        ::br::worldgen::processors::BlockRules::BlockMatch,
        ::br::worldgen::processors::BlockRules::RandomBlockMatch,
        ::br::worldgen::processors::BlockRules::TagMatch,
        ::br::worldgen::processors::BlockRules::BlockStateMatch,
        ::br::worldgen::processors::BlockRules::RandomBlockStateMatch>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<
        ::br::worldgen::processors::BlockRules::AlwaysTrue,
        ::br::worldgen::processors::BlockRules::BlockMatch,
        ::br::worldgen::processors::BlockRules::RandomBlockMatch,
        ::br::worldgen::processors::BlockRules::TagMatch,
        ::br::worldgen::processors::BlockRules::BlockStateMatch,
        ::br::worldgen::processors::BlockRules::RandomBlockStateMatch>
        mData;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool test(::Block const& block, ::IRandom& random) const /*override*/;

    virtual void appendMetadataKey(::Util::XXHash& hash) const /*override*/;

    virtual ~Test() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI Test();

    MCNAPI explicit Test(::br::worldgen::processors::BlockRules::BlockMatch match);

    MCNAPI explicit Test(::br::worldgen::processors::BlockRules::BlockStateMatch match);

    MCNAPI explicit Test(::br::worldgen::processors::BlockRules::RandomBlockMatch match);

    MCNAPI explicit Test(::br::worldgen::processors::BlockRules::RandomBlockStateMatch match);

    MCNAPI explicit Test(::br::worldgen::processors::BlockRules::TagMatch match);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Test() = default;
#endif

    explicit Test(::br::worldgen::processors::BlockRules::AlwaysTrue);

#if !defined(LL_PLAT_A)
    explicit Test(::br::worldgen::processors::BlockRules::BlockMatch match);

    explicit Test(::br::worldgen::processors::BlockRules::BlockStateMatch match);

    explicit Test(::br::worldgen::processors::BlockRules::RandomBlockMatch match);

    explicit Test(::br::worldgen::processors::BlockRules::RandomBlockStateMatch match);

    explicit Test(::br::worldgen::processors::BlockRules::TagMatch match);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::br::worldgen::processors::BlockRules::BlockMatch match);

    MCNAPI void* $constructor(::br::worldgen::processors::BlockRules::BlockStateMatch match);

    MCNAPI void* $constructor(::br::worldgen::processors::BlockRules::RandomBlockMatch match);

    MCNAPI void* $constructor(::br::worldgen::processors::BlockRules::RandomBlockStateMatch match);

    MCNAPI void* $constructor(::br::worldgen::processors::BlockRules::TagMatch match);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $test(::Block const& block, ::IRandom& random) const;

    MCNAPI void $appendMetadataKey(::Util::XXHash& hash) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace br::worldgen::processors::BlockRules
