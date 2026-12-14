#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/ExpressionNode.h"
#include "mc/deps/shared_types/legacy/FilterSubject.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_20::BlockDefinition {

struct DeprecatedBaseTrigger {
public:
    // DeprecatedBaseTrigger inner types define
#if !defined(LL_PLAT_A)
    using CerealHierarchyEqualityOperator = void;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                         mType;
    ::SharedTypes::Legacy::ExpressionNode mCondition;
    ::SharedTypes::Legacy::FilterSubject  mTarget;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI DeprecatedBaseTrigger(::SharedTypes::v1_26_20::BlockDefinition::DeprecatedBaseTrigger const&);
#endif

    MCNAPI ~DeprecatedBaseTrigger();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    DeprecatedBaseTrigger();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DeprecatedBaseTrigger& operator=(DeprecatedBaseTrigger const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindAllTriggersType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_26_20::BlockDefinition::DeprecatedBaseTrigger const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_20::BlockDefinition
