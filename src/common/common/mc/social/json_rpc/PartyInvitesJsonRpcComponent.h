#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/services/signaling/IJsonRpcComponent.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace Bedrock::PubSub { template <typename T0> class Connector; }
#endif
namespace JsonRpc { class JsonRpcProvider; }
#if defined(LL_PLAT_A)
namespace JsonRpc { struct ReceivePartyInviteResult; }
#endif
// clang-format on

namespace JsonRpc {

class PartyInvitesJsonRpcComponent : public ::IJsonRpcComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                                       mUnk381d02;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 88)>                   mUnkb5507f;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(72, 64)> mUnk1f58a4;
    ::ll::UntypedStorage<8, 8>                                        mUnk776cdf;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~PartyInvitesJsonRpcComponent() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~PartyInvitesJsonRpcComponent() /*override*/;
#endif

    virtual void initialize(::std::shared_ptr<::JsonRpc::JsonRpcProvider> provider) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI PartyInvitesJsonRpcComponent();
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::PubSub::Connector<void(::JsonRpc::ReceivePartyInviteResult const&)>&
    getReceivePartyInviteConnector();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    PartyInvitesJsonRpcComponent() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PartyInvitesJsonRpcComponent& operator=(PartyInvitesJsonRpcComponent const&);
    PartyInvitesJsonRpcComponent(PartyInvitesJsonRpcComponent const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $initialize(::std::shared_ptr<::JsonRpc::JsonRpcProvider> provider);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace JsonRpc
