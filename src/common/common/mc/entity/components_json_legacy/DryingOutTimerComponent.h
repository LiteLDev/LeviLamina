#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/ActorDefinitionTrigger.h"

// auto generated forward declare list
// clang-format off
class Actor;
class CompoundTag;
class DataLoadHelper;
class EntityContext;
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { template <typename T0, typename T1> class JsonSchemaObjectNode; }
// clang-format on

class DryingOutTimerComponent {
public:
    // DryingOutTimerComponent inner types declare
    // clang-format off
    class DryingOutTimerDefinition;
    // clang-format on

    // DryingOutTimerComponent inner types define
    enum class DryingOutState : int {
        DryingOut             = 0,
        ExceededDryingOutTime = 1,
        StoppedDryingOut      = 2,
    };

    class DryingOutTimerDefinition {
    public:
        // member variables
        // NOLINTBEGIN
        float                    mTotalTime;
        float                    mWaterBottleAdditionalTime;
        ::ActorDefinitionTrigger mOnFullyDriedOut;
        ::ActorDefinitionTrigger mOnStoppedDryingOut;
        ::ActorDefinitionTrigger mOnRecoverAfterDriedOut;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI DryingOutTimerDefinition(::DryingOutTimerComponent::DryingOutTimerDefinition&&);

#if !defined(LL_PLAT_A)
        MCNAPI ~DryingOutTimerDefinition();
#endif

        MCNAPI void initialize(::EntityContext& entity, ::DryingOutTimerComponent& dryingOutComponent) const;

        MCNAPI ::DryingOutTimerComponent::DryingOutTimerDefinition&
        operator=(::DryingOutTimerComponent::DryingOutTimerDefinition const&);

#if defined(LL_PLAT_A)
        MCNAPI DryingOutTimerDefinition(::DryingOutTimerComponent::DryingOutTimerDefinition const&);

        MCNAPI ::DryingOutTimerComponent::DryingOutTimerDefinition&
        operator=(::DryingOutTimerComponent::DryingOutTimerDefinition&&);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        DryingOutTimerDefinition();
        DryingOutTimerDefinition(DryingOutTimerDefinition const&);
#endif
        // NOLINTEND

    public:
        // static functions
        // NOLINTBEGIN
        MCNAPI static void buildSchema(
            ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<
                ::JsonUtil::EmptyClass,
                ::DryingOutTimerComponent::DryingOutTimerDefinition>>& root
        );
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        MCNAPI void* $constructor(::DryingOutTimerComponent::DryingOutTimerDefinition&&);

#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::DryingOutTimerComponent::DryingOutTimerDefinition const&);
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

public:
    // member variables
    // NOLINTBEGIN
    ::DryingOutTimerComponent::DryingOutTimerDefinition mDefinition;
    int                                                 mTicksRemainingUntilDryOut;
    ::DryingOutTimerComponent::DryingOutState           mState;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void addAdditionalSaveData(::CompoundTag& tag) const;

#if defined(LL_PLAT_A)
    MCNAPI bool canBeAffectedByWaterBottle() const;
#endif

    MCNAPI void readAdditionalSaveData(::Actor&, ::CompoundTag const& tag, ::DataLoadHelper&);

#if defined(LL_PLAT_A)
    MCNAPI void refillTimeWithWaterBottle();

    MCNAPI ~DryingOutTimerComponent();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
