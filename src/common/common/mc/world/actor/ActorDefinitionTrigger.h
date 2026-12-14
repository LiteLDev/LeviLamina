#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/FilterSubject.h"
#include "mc/world/actor/ActorFilterGroup.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Actor;
#endif
namespace SharedTypes::v1_21_120 { struct ActorDefinitionTrigger; }
#if defined(LL_PLAT_A)
struct VariantParameterListConst;
#endif
// clang-format on

class ActorDefinitionTrigger {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                        mType;
    ::SharedTypes::Legacy::FilterSubject mTarget;
    ::ActorFilterGroup                   mFilter;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI ActorDefinitionTrigger(::ActorDefinitionTrigger const&);
#endif

    MCNAPI explicit ActorDefinitionTrigger(::SharedTypes::v1_21_120::ActorDefinitionTrigger const& other);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~ActorDefinitionTrigger();

#if defined(LL_PLAT_A)
    MCNAPI bool canTrigger(::Actor const& entity, ::VariantParameterListConst const& list) const;
#endif

    MCNAPI void convertToSharedTypeActorDefinitionTrigger(
        ::SharedTypes::v1_21_120::ActorDefinitionTrigger& outputSharedTypeTrigger
    ) const;

#if !defined(LL_PLAT_A)
    MCNAPI ::ActorDefinitionTrigger& operator=(::ActorDefinitionTrigger&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ActorDefinitionTrigger() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ActorDefinitionTrigger& operator=(ActorDefinitionTrigger const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI void* $constructor(::ActorDefinitionTrigger const&);
#endif

    MCNAPI void* $constructor(::SharedTypes::v1_21_120::ActorDefinitionTrigger const& other);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $destructor();
    // NOLINTEND
};
