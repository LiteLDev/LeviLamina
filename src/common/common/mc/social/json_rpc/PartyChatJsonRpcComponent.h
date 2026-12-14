#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/services/signaling/IJsonRpcComponent.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace Bedrock::PubSub { template <typename T0> class Connector; }
#endif
#if !defined(LL_PLAT_S)
namespace Bedrock::Threading { template <typename T0> class Async; }
#endif
namespace JsonRpc { class JsonRpcProvider; }
#if defined(LL_PLAT_A)
namespace JsonRpc { struct ReceiveChatResult; }
#endif
// clang-format on

namespace JsonRpc {

class PartyChatJsonRpcComponent : public ::IJsonRpcComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                                       mUnk9ba8aa;
    ::ll::UntypedStorage<8, 16>                                       mUnka67eb1;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 88)>                   mUnk353164;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(72, 64)> mUnk7cf0d8;
    ::ll::UntypedStorage<8, 8>                                        mUnk3279c5;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~PartyChatJsonRpcComponent() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~PartyChatJsonRpcComponent() /*override*/;
#endif

    virtual void initialize(::std::shared_ptr<::JsonRpc::JsonRpcProvider> provider) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI PartyChatJsonRpcComponent();
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::PubSub::Connector<void(::JsonRpc::ReceiveChatResult const&)>& getReceiveChatConnector();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::Bedrock::Threading::Async<::std::error_code> joinChannel(::std::string const& partyId);

    MCNAPI ::Bedrock::Threading::Async<::std::error_code>
    leaveChannel(::std::string const& partyId, ::std::string const& xuid);

    MCNAPI void sendMessage(::std::string const& partyId, ::std::string const& message);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    PartyChatJsonRpcComponent() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PartyChatJsonRpcComponent& operator=(PartyChatJsonRpcComponent const&);
    PartyChatJsonRpcComponent(PartyChatJsonRpcComponent const&);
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
