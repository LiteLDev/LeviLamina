#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/actor/BaseGoalDefinition.h"
#include "mc/deps/shared_types/shared_types/FloatRange.h"
#include "mc/deps/shared_types/v1_21_120/actor/ActorDefinitionTrigger.h"

namespace SharedTypes::v1_26_20 {

struct AdmireItemGoalDefinition : public ::SharedTypes::BaseGoalDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                    mAdmireItemSound;
    ::SharedTypes::FloatRange                        mSoundInterval;
    ::SharedTypes::v1_21_120::ActorDefinitionTrigger mOnAdmireItemStart;
    ::SharedTypes::v1_21_120::ActorDefinitionTrigger mOnAdmireItemStop;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI AdmireItemGoalDefinition(::SharedTypes::v1_26_20::AdmireItemGoalDefinition&&);
#endif

    MCNAPI ~AdmireItemGoalDefinition();

    MCNAPI ::SharedTypes::v1_26_20::AdmireItemGoalDefinition&
    operator=(::SharedTypes::v1_26_20::AdmireItemGoalDefinition&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AdmireItemGoalDefinition& operator=(AdmireItemGoalDefinition const&);
    AdmireItemGoalDefinition();
    AdmireItemGoalDefinition(AdmireItemGoalDefinition const&);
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
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_26_20::AdmireItemGoalDefinition&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_20
