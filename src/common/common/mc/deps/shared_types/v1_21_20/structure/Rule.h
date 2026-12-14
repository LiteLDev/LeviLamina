#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_20_60/block/BlockSpecifier.h"
#include "mc/deps/shared_types/v1_21_20/structure/AlwaysTrueBlock.h"
#include "mc/deps/shared_types/v1_21_20/structure/AlwaysTruePos.h"
#include "mc/deps/shared_types/v1_21_20/structure/AppendLoot.h"
#include "mc/deps/shared_types/v1_21_20/structure/AxisAlignedLinear.h"
#include "mc/deps/shared_types/v1_21_20/structure/BlockMatch.h"
#include "mc/deps/shared_types/v1_21_20/structure/BlockStateMatch.h"
#include "mc/deps/shared_types/v1_21_20/structure/Passthrough.h"
#include "mc/deps/shared_types/v1_21_20/structure/RandomBlockMatch.h"
#include "mc/deps/shared_types/v1_21_20/structure/RandomBlockStateMatch.h"
#include "mc/deps/shared_types/v1_21_20/structure/TagMatch.h"

namespace SharedTypes::v1_21_20::JigsawStructure {

struct Rule {
public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<
        ::SharedTypes::v1_21_20::JigsawStructure::ProcessorRule::AlwaysTrueBlock,
        ::SharedTypes::v1_21_20::JigsawStructure::ProcessorRule::BlockMatch,
        ::SharedTypes::v1_21_20::JigsawStructure::ProcessorRule::RandomBlockMatch,
        ::SharedTypes::v1_21_20::JigsawStructure::ProcessorRule::TagMatch,
        ::SharedTypes::v1_21_20::JigsawStructure::ProcessorRule::BlockStateMatch,
        ::SharedTypes::v1_21_20::JigsawStructure::ProcessorRule::RandomBlockStateMatch>
        mInputPredicate;
    ::std::variant<
        ::SharedTypes::v1_21_20::JigsawStructure::ProcessorRule::AlwaysTrueBlock,
        ::SharedTypes::v1_21_20::JigsawStructure::ProcessorRule::BlockMatch,
        ::SharedTypes::v1_21_20::JigsawStructure::ProcessorRule::RandomBlockMatch,
        ::SharedTypes::v1_21_20::JigsawStructure::ProcessorRule::TagMatch,
        ::SharedTypes::v1_21_20::JigsawStructure::ProcessorRule::BlockStateMatch,
        ::SharedTypes::v1_21_20::JigsawStructure::ProcessorRule::RandomBlockStateMatch>
        mLocationPredicate;
    ::std::optional<::std::variant<
        ::SharedTypes::v1_21_20::JigsawStructure::ProcessorRule::AlwaysTruePos,
        ::SharedTypes::v1_21_20::JigsawStructure::ProcessorRule::AxisAlignedLinear>>
        mPositionPredicate;
    ::std::optional<::std::variant<
        ::SharedTypes::v1_21_20::JigsawStructure::ProcessorRule::Passthrough,
        ::SharedTypes::v1_21_20::JigsawStructure::ProcessorRule::AppendLoot>>
                                            mBlockEntityModifier;
    ::SharedTypes::v1_20_60::BlockSpecifier mOutputState;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Rule(::SharedTypes::v1_21_20::JigsawStructure::Rule const&);

    MCNAPI ::SharedTypes::v1_21_20::JigsawStructure::Rule&
    operator=(::SharedTypes::v1_21_20::JigsawStructure::Rule const&);

#if defined(LL_PLAT_A)
    MCNAPI Rule(::SharedTypes::v1_21_20::JigsawStructure::Rule&&);

    MCNAPI ~Rule();

    MCNAPI ::SharedTypes::v1_21_20::JigsawStructure::Rule& operator=(::SharedTypes::v1_21_20::JigsawStructure::Rule&&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_21_20::JigsawStructure::Rule const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_21_20::JigsawStructure::Rule&&);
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

} // namespace SharedTypes::v1_21_20::JigsawStructure
