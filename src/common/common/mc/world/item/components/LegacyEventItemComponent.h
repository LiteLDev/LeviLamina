#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/components/ItemComponent.h"

// auto generated forward declare list
// clang-format off
class ComponentItem;
class DefinitionEvent;
#if defined(LL_PLAT_A)
class HashedString;
#endif
class ILegacyItemTriggerHandler;
namespace Bedrock::PubSub { class Subscription; }
struct LegacyEventItemComponentData;
// clang-format on

class LegacyEventItemComponent : public ::ItemComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::Bedrock::PubSub::Subscription>         mTriggerSubscriptions;
    ::std::unordered_map<::std::string, ::DefinitionEvent> mEventHandlers;
    ::ILegacyItemTriggerHandler*                           mTriggerHandler;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void _initializeComponent(::ComponentItem& owner) /*override*/;

    virtual ~LegacyEventItemComponent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit LegacyEventItemComponent(::LegacyEventItemComponentData&& componentData);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LegacyEventItemComponent();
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
    MCNAPI void* $constructor(::LegacyEventItemComponentData&& componentData);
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
    MCNAPI void $_initializeComponent(::ComponentItem& owner);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
