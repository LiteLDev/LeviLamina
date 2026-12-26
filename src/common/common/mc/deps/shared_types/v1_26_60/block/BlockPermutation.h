#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/ExpressionNode.h"
#include "mc/deps/shared_types/v1_26_60/block/BlockComponents.h"

namespace SharedTypes::v1_26_60::BlockDefinition {

struct BlockPermutation {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::Legacy::ExpressionNode                     mCondition;
    ::SharedTypes::v1_26_60::BlockDefinition::BlockComponents mComponents;
    ::std::vector<::std::string>                              mOrderedV1CustomComponents;
    // NOLINTEND

public:
    BlockPermutation() = default;

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI BlockPermutation(::SharedTypes::v1_26_60::BlockDefinition::BlockPermutation const&);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~BlockPermutation();

#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::SharedTypes::v1_26_60::BlockDefinition::BlockPermutation const&) const;

    MCNAPI ::SharedTypes::v1_26_60::BlockDefinition::BlockPermutation&
    operator=(::SharedTypes::v1_26_60::BlockDefinition::BlockPermutation const&);

    MCNAPI ::SharedTypes::v1_26_60::BlockDefinition::BlockPermutation&
    operator=(::SharedTypes::v1_26_60::BlockDefinition::BlockPermutation&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BlockPermutation& operator=(BlockPermutation const&);
#endif

#if defined(LL_PLAT_A)
    BlockPermutation();
    BlockPermutation(BlockPermutation const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCFOLD void* $constructor(::SharedTypes::v1_26_60::BlockDefinition::BlockPermutation const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_60::BlockDefinition
