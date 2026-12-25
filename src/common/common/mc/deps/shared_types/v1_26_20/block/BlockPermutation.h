#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/ExpressionNode.h"
#include "mc/deps/shared_types/v1_26_20/block/BlockComponents.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_20::BlockDefinition {

struct BlockPermutation {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::Legacy::ExpressionNode                     mCondition;
    ::SharedTypes::v1_26_20::BlockDefinition::BlockComponents mComponents;
    ::std::vector<::std::string>                              mOrderedV1CustomComponents;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI BlockPermutation(::SharedTypes::v1_26_20::BlockDefinition::BlockPermutation const&);
#endif

    MCNAPI ~BlockPermutation();

#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::SharedTypes::v1_26_20::BlockDefinition::BlockPermutation const&) const;

    MCNAPI ::SharedTypes::v1_26_20::BlockDefinition::BlockPermutation&
    operator=(::SharedTypes::v1_26_20::BlockDefinition::BlockPermutation const&);

    MCNAPI ::SharedTypes::v1_26_20::BlockDefinition::BlockPermutation&
    operator=(::SharedTypes::v1_26_20::BlockDefinition::BlockPermutation&&);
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
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_26_20::BlockDefinition::BlockPermutation const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_20::BlockDefinition
