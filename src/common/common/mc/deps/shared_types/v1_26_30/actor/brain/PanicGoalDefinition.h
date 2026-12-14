#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/actor/ActorDamageCause.h"
#include "mc/deps/shared_types/v1_26_10/actor/BaseGenericGoalDefinition.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_30::Brain::MemoryGoals {

struct PanicGoalDefinition : public ::SharedTypes::v1_26_10::Brain::BaseGenericGoalDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::SharedTypes::Legacy::ActorDamageCause> mPanicCauses;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)>         mHurtByCauseMemory;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(56, 48)>         mHurtByEntityMemory;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PanicGoalDefinition(::SharedTypes::v1_26_30::Brain::MemoryGoals::PanicGoalDefinition const&);

#if !defined(LL_PLAT_A)
    MCNAPI ~PanicGoalDefinition();
#endif

    MCNAPI ::SharedTypes::v1_26_30::Brain::MemoryGoals::PanicGoalDefinition&
    operator=(::SharedTypes::v1_26_30::Brain::MemoryGoals::PanicGoalDefinition&&);

#if defined(LL_PLAT_A)
    MCNAPI PanicGoalDefinition(::SharedTypes::v1_26_30::Brain::MemoryGoals::PanicGoalDefinition&&);

    MCNAPI ::SharedTypes::v1_26_30::Brain::MemoryGoals::PanicGoalDefinition&
    operator=(::SharedTypes::v1_26_30::Brain::MemoryGoals::PanicGoalDefinition const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PanicGoalDefinition& operator=(PanicGoalDefinition const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_26_30::Brain::MemoryGoals::PanicGoalDefinition const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_26_30::Brain::MemoryGoals::PanicGoalDefinition&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_30::Brain::MemoryGoals
