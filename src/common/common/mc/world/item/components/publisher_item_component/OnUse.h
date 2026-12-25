#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/pub_sub/Connector.h"
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/deps/core/utility/pub_sub/detail/DispatchingPublisherBase.h"
#include "mc/deps/core/utility/pub_sub/detail/ThreadingPublisherBase.h"
#include "mc/world/item/HandSlot.h"
#include "mc/world/item/components/ItemComponent.h"

// auto generated forward declare list
// clang-format off
class ItemStack;
class Player;
namespace Bedrock::PubSub::Detail { template <typename T0, auto T1> class SubscriptionBody; }
namespace Bedrock::PubSub::ThreadModel { struct SingleThreaded; }
struct ItemOnUseResult;
// clang-format on

namespace PublisherItemComponent {

struct OnUse : public ::ItemComponent,
               public ::Bedrock::PubSub::Publisher<
                   void(::ItemOnUseResult&, ::ItemStack&, ::Player&, ::HandSlot),
                   ::Bedrock::PubSub::ThreadModel::SingleThreaded,
                   0> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~OnUse() /*override*/ = default;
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
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForConnector();

    MCNAPI static void** $vftableForPublisher();
#endif
    // NOLINTEND
};

} // namespace PublisherItemComponent
