#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/actor/ActorDamageCause.h"
#include "mc/deps/shared_types/v1_21_130/actor/brain/MemoryIdentifierDefinition.h"
#include "mc/deps/shared_types/v1_26_10/actor/BaseGenericGoalDefinition.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::Brain { struct EntityRef; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_30::Brain::MemoryGoals {

struct PanicGoalDefinition : public ::SharedTypes::v1_26_10::Brain::BaseGenericGoalDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::SharedTypes::Legacy::ActorDamageCause> mPanicCauses;
    ::SharedTypes::v1_21_130::Brain::MemoryIdentifierDefinition<::SharedTypes::Legacy::ActorDamageCause>
        mHurtByCauseMemory;
    ::std::optional<::SharedTypes::v1_21_130::Brain::MemoryIdentifierDefinition<::SharedTypes::Brain::EntityRef>>
        mHurtByEntityMemory;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PanicGoalDefinition(::SharedTypes::v1_26_30::Brain::MemoryGoals::PanicGoalDefinition const&);

    MCNAPI PanicGoalDefinition(::SharedTypes::v1_26_30::Brain::MemoryGoals::PanicGoalDefinition&&);

#if !defined(LL_PLAT_A)
    MCNAPI ~PanicGoalDefinition();
#endif

    MCNAPI ::SharedTypes::v1_26_30::Brain::MemoryGoals::PanicGoalDefinition&
    operator=(::SharedTypes::v1_26_30::Brain::MemoryGoals::PanicGoalDefinition&&);

#if defined(LL_PLAT_A)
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
    MCAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_26_30::Brain::MemoryGoals::PanicGoalDefinition const&);

    MCNAPI void* $constructor(::SharedTypes::v1_26_30::Brain::MemoryGoals::PanicGoalDefinition&&);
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
