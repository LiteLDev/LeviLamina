#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/levelgen/v2/processors/block_entity/Modifier.h"
#include "mc/world/level/levelgen/v2/processors/block_rules/Test.h"
#include "mc/world/level/levelgen/v2/processors/pos_rules/Test.h"

// auto generated forward declare list
// clang-format off
class Block;
// clang-format on

namespace br::worldgen::processors {

struct RuleSet {
public:
    // member variables
    // NOLINTBEGIN
    ::br::worldgen::processors::BlockRules::Test      mInputPredicate;
    ::br::worldgen::processors::BlockRules::Test      mLocPredicate;
    ::br::worldgen::processors::PosRules::Test        mPosPredicate;
    ::Block const*                                    mOutputState;
    ::br::worldgen::processors::BlockEntity::Modifier mBlockEntityModifier;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RuleSet(::br::worldgen::processors::RuleSet const&);

    MCNAPI ~RuleSet();

#if defined(LL_PLAT_A)
    MCNAPI ::br::worldgen::processors::RuleSet withLoc(::br::worldgen::processors::BlockRules::Test loc);
#endif

    MCNAPI ::br::worldgen::processors::RuleSet withModifier(::br::worldgen::processors::BlockEntity::Modifier modifier);

    MCNAPI ::br::worldgen::processors::RuleSet withPos(::br::worldgen::processors::PosRules::Test pos);

#if defined(LL_PLAT_A)
    MCNAPI RuleSet(::br::worldgen::processors::RuleSet&&);

    MCNAPI ::br::worldgen::processors::RuleSet& operator=(::br::worldgen::processors::RuleSet&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RuleSet& operator=(RuleSet const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::br::worldgen::processors::RuleSet
    from(::br::worldgen::processors::BlockRules::Test input, ::Block const& output);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::br::worldgen::processors::RuleSet const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::br::worldgen::processors::RuleSet&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace br::worldgen::processors
