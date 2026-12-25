#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/pub_sub/Connector.h"
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/deps/core/utility/pub_sub/detail/DispatchingPublisherBase.h"
#include "mc/deps/core/utility/pub_sub/detail/ThreadingPublisherBase.h"
#include "mc/world/item/components/ItemComponent.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Block;
class ItemStack;
namespace Bedrock::PubSub::Detail { template <typename T0, auto T1> class SubscriptionBody; }
namespace Bedrock::PubSub::ThreadModel { struct SingleThreaded; }
// clang-format on

namespace PublisherItemComponent {

struct MiningBlock : public ::ItemComponent,
                     public ::Bedrock::PubSub::Publisher<
                         void(bool&, ::ItemStack&, ::Block const&, int, int, int, ::Actor&),
                         ::Bedrock::PubSub::ThreadModel::SingleThreaded,
                         0> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MiningBlock() /*override*/ = default;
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
