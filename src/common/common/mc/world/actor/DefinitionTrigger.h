#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/FilterSubject.h"
#include "mc/util/molang/ExpressionNode.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class RenderParams;
#endif
namespace SharedTypes::Legacy { struct DefinitionTrigger; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

class DefinitionTrigger {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                        mType;
    ::SharedTypes::Legacy::FilterSubject mTarget;
    ::ExpressionNode                     mCondition;
#if !defined(LL_PLAT_A)
    LL_NO_UNIQUE_ADDRESS struct {
    } $zeroSizedEnd;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI DefinitionTrigger(::DefinitionTrigger const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI explicit DefinitionTrigger(::SharedTypes::Legacy::DefinitionTrigger trigger);
#endif

    MCNAPI ~DefinitionTrigger();

#if defined(LL_PLAT_A)
    MCNAPI bool canTrigger(::RenderParams& params) const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::DefinitionTrigger& operator=(::DefinitionTrigger&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DefinitionTrigger() = default;

    DefinitionTrigger(::std::string, ::SharedTypes::Legacy::FilterSubject, ::ExpressionNode);

#if !defined(LL_PLAT_A)
    explicit DefinitionTrigger(::SharedTypes::Legacy::DefinitionTrigger trigger);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    DefinitionTrigger& operator=(DefinitionTrigger const&);
#endif

#if defined(LL_PLAT_C)
    DefinitionTrigger& operator=(DefinitionTrigger const&);
    DefinitionTrigger(DefinitionTrigger const&);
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
#if defined(LL_PLAT_S)
    MCNAPI void* $constructor(::DefinitionTrigger const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::Legacy::DefinitionTrigger trigger);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
