#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/world/item/components/ItemComponent.h"

// auto generated forward declare list
// clang-format off
class DefinitionTrigger;
class ItemStackBase;
class RenderParams;
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
struct ItemOnUseResult;
// clang-format on

class LegacyTriggerItemComponent : public ::ItemComponent {
public:
    // LegacyTriggerItemComponent inner types define
#if !defined(LL_PLAT_A)
    using TriggerSignature = void(::ItemOnUseResult&, ::ItemStackBase&, ::DefinitionTrigger const&, ::RenderParams&);
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::PubSub::Publisher<
        void(::ItemOnUseResult&, ::ItemStackBase&, ::DefinitionTrigger const&, ::RenderParams&),
        ::Bedrock::PubSub::ThreadModel::MultiThreaded,
        0>
        mOnTriggerPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LegacyTriggerItemComponent() /*override*/ = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
