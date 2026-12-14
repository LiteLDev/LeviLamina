#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/FilterSubject.h"
#include "mc/deps/shared_types/v1_21_20/filter_groups/FilterGroupData.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_21_120 {

struct ActorDefinitionTrigger {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                            mType;
    ::SharedTypes::Legacy::FilterSubject     mTarget;
    ::SharedTypes::v1_21_20::FilterGroupData mFilter;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ActorDefinitionTrigger(::SharedTypes::v1_21_120::ActorDefinitionTrigger const&);
#endif

    MCNAPI ~ActorDefinitionTrigger();

    MCNAPI bool operator==(::SharedTypes::v1_21_120::ActorDefinitionTrigger const&) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ActorDefinitionTrigger& operator=(ActorDefinitionTrigger const&);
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
    MCNAPI void* $constructor(::SharedTypes::v1_21_120::ActorDefinitionTrigger const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_120
