#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/ExpressionNode.h"
#include "mc/deps/shared_types/legacy/FilterSubject.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::Legacy {

struct DefinitionTrigger {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                         mEvent;
    ::SharedTypes::Legacy::FilterSubject  mTarget;
    ::SharedTypes::Legacy::ExpressionNode mCondition;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI DefinitionTrigger(::SharedTypes::Legacy::DefinitionTrigger const&);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~DefinitionTrigger();

#if !defined(LL_PLAT_A)
    MCNAPI bool operator==(::SharedTypes::Legacy::DefinitionTrigger const&) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DefinitionTrigger& operator=(DefinitionTrigger const&) = default;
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
    MCAPI void* $constructor(::SharedTypes::Legacy::DefinitionTrigger const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::Legacy
