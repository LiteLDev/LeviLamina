#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/deps/shared_types/legacy/BlockDescriptor.h"
#include "mc/deps/shared_types/legacy/FilterSubject.h"
#include "mc/platform/threading/SpinLockImpl.h"
#include "mc/util/molang/ExpressionNode.h"
#if !defined(LL_PLAT_A)
#include "mc/util/molang/IComplexExpression.h"
#endif
#include "mc/world/actor/DefinitionTrigger.h"
#include "mc/world/item/components/ItemComponent.h"
#include "mc/world/item/components/LegacyTriggerItemComponent.h"
#include "mc/world/level/block/BlockDescriptor.h"

// auto generated forward declare list
// clang-format off
class ComponentItem;
class SemVersion;
namespace SharedTypes::v1_20_50 { struct DiggerItemComponent; }
// clang-format on

class LegacyOnDigTriggerItemComponent : public ::LegacyTriggerItemComponent {
public:
    // LegacyOnDigTriggerItemComponent inner types declare
    // clang-format off
    struct DiggerBlockDefinitionTrigger;
    // clang-format on

    // LegacyOnDigTriggerItemComponent inner types define
    struct DiggerBlockDefinitionTrigger {
    public:
        // member variables
        // NOLINTBEGIN
        ::BlockDescriptor   filter;
        ::DefinitionTrigger onDig;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI DiggerBlockDefinitionTrigger(::LegacyOnDigTriggerItemComponent::DiggerBlockDefinitionTrigger const&);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        DiggerBlockDefinitionTrigger& operator=(DiggerBlockDefinitionTrigger const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void* $constructor(::LegacyOnDigTriggerItemComponent::DiggerBlockDefinitionTrigger const&);
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    bool                                                                           mCanUseOnDig;
    ::Bedrock::PubSub::Subscription                                                mOnMineBlockSubscription;
    ::std::optional<::DefinitionTrigger>                                           mOnDigDefault;
    ::std::vector<::LegacyOnDigTriggerItemComponent::DiggerBlockDefinitionTrigger> mOnDigTriggers;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void handleVersionBasedInitialization(::SemVersion const& originalJsonVersion) /*override*/;

    virtual void _initializeComponent(::ComponentItem& owner) /*override*/;

    virtual ~LegacyOnDigTriggerItemComponent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit LegacyOnDigTriggerItemComponent(
        ::SharedTypes::v1_20_50::DiggerItemComponent const& diggerComponentData
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LegacyOnDigTriggerItemComponent();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::HashedString const& getIdentifier();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_20_50::DiggerItemComponent const& diggerComponentData);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $handleVersionBasedInitialization(::SemVersion const& originalJsonVersion);

    MCNAPI void $_initializeComponent(::ComponentItem& owner);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
