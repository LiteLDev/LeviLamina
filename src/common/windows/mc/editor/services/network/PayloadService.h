#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/selection/PayloadServiceProvider.h"
#include "mc/editor/services/IEditorService.h"

// auto generated forward declare list
// clang-format off
class Actor;
class DebuggerStat;
class EditorNetworkPacket;
class PacketSender;
class WeakEntityRef;
namespace Bedrock::PubSub { class Subscription; }
namespace Bedrock::PubSub { template <typename T0, typename T1, auto T2> class Publisher; }
namespace Bedrock::PubSub::ThreadModel { struct SingleThreaded; }
namespace Editor { class ServiceProviderCollection; }
namespace Editor::Network { class INetworkPayload; }
namespace Editor::Network { struct PayloadMetrics; }
namespace Editor::Network { struct PayloadSenderContext; }
namespace Scripting { template <typename T0> class Result_deprecated; }
namespace mce { class UUID; }
// clang-format on

namespace Editor::Network {

class PayloadService : public ::Editor::Services::IEditorService, public ::Editor::Network::PayloadServiceProvider {
public:
    // PayloadService inner types declare
    // clang-format off
    struct CachedPacket;
    struct DeferredSend;
    struct PayloadFactory;
    struct PayloadPublisher;
    struct PayloadInfo;
    // clang-format on

    // PayloadService inner types define
    enum class SendTarget : int {
        ServerPlayer              = 0,
        ClientPlayer              = 1,
        ServerManager             = 2,
        ClientManager             = 3,
        BroadcastToClientPlayers  = 4,
        BroadcastToClientManagers = 5,
    };

    using AuthenticatedPacketPublisher = ::Bedrock::PubSub::Publisher<
        void(::Editor::Network::INetworkPayload const&, ::Editor::Network::PayloadSenderContext const&),
        ::Bedrock::PubSub::ThreadModel::SingleThreaded,
        0>;

    using PacketPublisher = ::Bedrock::PubSub::
        Publisher<void(::Editor::Network::INetworkPayload const&), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0>;

    using PayloadInfoMap = ::std::unordered_map<uint, ::Editor::Network::PayloadService::PayloadInfo>;

    struct CachedPacket {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 24>  mUnk151b75;
        ::ll::UntypedStorage<8, 128> mUnkef51eb;
        ::ll::UntypedStorage<4, 4>   mUnk5eb0a9;
        ::ll::UntypedStorage<8, 8>   mUnk27fe11;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~CachedPacket();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        CachedPacket& operator=(CachedPacket const&);
        CachedPacket();
        CachedPacket(CachedPacket const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct DeferredSend {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 16> mUnkfdc93d;
        ::ll::UntypedStorage<8, 8>  mUnk870f38;
        ::ll::UntypedStorage<4, 4>  mUnk718016;
        ::ll::UntypedStorage<8, 16> mUnkc94361;
        ::ll::UntypedStorage<1, 1>  mUnk67dac4;
        ::ll::UntypedStorage<8, 8>  mUnkef2734;
        ::ll::UntypedStorage<8, 8>  mUnkbcbd70;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        DeferredSend& operator=(DeferredSend const&);
        DeferredSend();
        // NOLINTEND
    };

    struct PayloadFactory {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 64> mUnkc1d05a;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        PayloadFactory& operator=(PayloadFactory const&);
        PayloadFactory();
        // NOLINTEND
    };

    struct PayloadPublisher {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk2546d1;
        ::ll::UntypedStorage<8, 8> mUnk554c53;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        PayloadPublisher& operator=(PayloadPublisher const&);
        PayloadPublisher();
        // NOLINTEND
    };

    struct PayloadInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 32> mUnk2c294b;
        ::ll::UntypedStorage<8, 64> mUnk7229dc;
        ::ll::UntypedStorage<8, 16> mUnk98d15d;
        ::ll::UntypedStorage<8, 8>  mUnkf6c26f;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~PayloadInfo();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        PayloadInfo& operator=(PayloadInfo const&);
        PayloadInfo();
        PayloadInfo(PayloadInfo const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 64> mUnk2a61bf;
    ::ll::UntypedStorage<1, 1>  mUnk880d81;
    ::ll::UntypedStorage<8, 24> mUnkfc8bf6;
    ::ll::UntypedStorage<8, 24> mUnk820948;
    ::ll::UntypedStorage<8, 24> mUnkcfdda8;
    ::ll::UntypedStorage<1, 1>  mUnk89f9cd;
    ::ll::UntypedStorage<1, 1>  mUnkb98162;
    ::ll::UntypedStorage<8, 64> mUnk6a8bc2;
    ::ll::UntypedStorage<8, 16> mUnk3cf32c;
    ::ll::UntypedStorage<1, 1>  mUnk39b4cf;
    ::ll::UntypedStorage<8, 8>  mUnkea2ec5;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PayloadService() /*override*/;

    virtual ::Scripting::Result_deprecated<void> init() /*override*/;

    virtual ::Scripting::Result_deprecated<void> quit() /*override*/;

    virtual ::std::string_view getServiceName() const /*override*/;

    virtual ::Scripting::Result_deprecated<void>
    dispatchToSelf(::Editor::Network::INetworkPayload& payload) /*override*/;

    virtual void onReceivePayload(::EditorNetworkPacket const& packet) /*override*/;

    virtual void onReceivePayload(
        ::EditorNetworkPacket const&                   packet,
        ::Editor::Network::PayloadSenderContext const& sender
    ) /*override*/;

    virtual void flushDeferred(uint64 coalesceKey) /*override*/;

    virtual bool isCollectingMetrics() const /*override*/;

    virtual void clearMetrics() /*override*/;

    virtual void setCollectingMetrics(bool collecting) /*override*/;

    virtual ::std::vector<::std::pair<::std::string, ::Editor::Network::PayloadMetrics>> collectMetricsReport() const
        /*override*/;

    virtual ::Editor::Network::PayloadMetrics* _registerPayload(
        char const*                                                              payloadName,
        ::std::function<::std::shared_ptr<::Editor::Network::INetworkPayload>()> constructorFunc
    ) /*override*/;

    virtual ::Scripting::Result_deprecated<void>
    _send(::Editor::Network::INetworkPayload& payload, ::Editor::Network::PayloadMetrics* metrics) /*override*/;

    virtual ::Scripting::Result_deprecated<void> _sendDeferred(
        ::std::shared_ptr<::Editor::Network::INetworkPayload> payload,
        uint64                                                coalesceKey,
        ::Editor::Network::PayloadMetrics*                    metrics
    ) /*override*/;

    virtual ::Scripting::Result_deprecated<void> _sendToManager(
        ::Editor::Network::INetworkPayload& payload,
        ::Editor::Network::PayloadMetrics*  metrics
    ) /*override*/;

    virtual ::Scripting::Result_deprecated<void> _sendToClientId(
        ::mce::UUID const&                  clientId,
        ::Editor::Network::INetworkPayload& payload,
        ::Editor::Network::PayloadMetrics*  metrics
    ) /*override*/;

    virtual ::Scripting::Result_deprecated<void> _sendToClientIds(
        ::std::vector<::mce::UUID> const&   clientIds,
        ::Editor::Network::INetworkPayload& payload,
        ::Editor::Network::PayloadMetrics*  metrics
    ) /*override*/;

    virtual ::Scripting::Result_deprecated<void> _broadcastToClients(
        ::Editor::Network::INetworkPayload& payload,
        ::Editor::Network::PayloadMetrics*  metrics
    ) /*override*/;

    virtual ::Scripting::Result_deprecated<void> _broadcastToClientManagers(
        ::Editor::Network::INetworkPayload& payload,
        ::Editor::Network::PayloadMetrics*  metrics
    ) /*override*/;

    virtual ::Scripting::Result_deprecated<::Bedrock::PubSub::Subscription> _listenFor(
        char const*                                                      payloadName,
        ::std::function<void(::Editor::Network::INetworkPayload const&)> fnSubscriber
    ) /*override*/;

    virtual ::Scripting::Result_deprecated<::Bedrock::PubSub::Subscription> _listenForWithSender(
        char const* payloadName,
        ::std::function<void(::Editor::Network::INetworkPayload const&, ::Editor::Network::PayloadSenderContext const&)>
            fnSubscriber
    ) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PayloadService(
        ::Editor::ServiceProviderCollection& providers,
        ::WeakEntityRef                      optionalPlayerRef,
        ::PacketSender&                      packetSender,
        bool                                 isClientSide,
        bool                                 collectMetrics
    );

    MCNAPI void _buildRecipientListAndSend(
        ::std::vector<::Actor*> const&     actors,
        ::EditorNetworkPacket&             packet,
        ::Editor::Network::PayloadMetrics* metrics
    );

    MCNAPI void _collectScriptStats(::DebuggerStat& editorNetworkStats);

    MCNAPI ::std::vector<::Actor*> _getEditorClientActors() const;

    MCNAPI ::std::shared_ptr<::Editor::Network::INetworkPayload>
    _loadReceivedPayload(::EditorNetworkPacket const& packet);

    MCNAPI ::Scripting::Result_deprecated<::EditorNetworkPacket> _populatePacket(
        ::Editor::Network::INetworkPayload*           payload,
        ::Editor::Network::PayloadService::SendTarget target,
        ::Editor::Network::PayloadMetrics*            metrics
    );

    MCNAPI void _pump();

    MCNAPI void _sendCachedPacketToTarget(::Editor::Network::PayloadService::CachedPacket& packet);

    MCNAPI ::Scripting::Result_deprecated<void> _sendToClient(
        ::Editor::Network::INetworkPayload&           payload,
        ::Editor::Network::PayloadService::SendTarget target,
        ::Editor::Network::PayloadMetrics*            metrics
    );

    MCNAPI ::Scripting::Result_deprecated<void> _sendToClientTargets(
        ::std::vector<::Actor*>            actorList,
        ::EditorNetworkPacket&             outPacket,
        ::Editor::Network::PayloadMetrics* metrics
    );

    MCNAPI ::Scripting::Result_deprecated<void> _sendToServer(
        ::Editor::Network::INetworkPayload&           payload,
        ::Editor::Network::PayloadService::SendTarget target,
        ::Editor::Network::PayloadMetrics*            metrics
    );

    MCNAPI ::Scripting::Result_deprecated<void> _sendToTarget(
        ::Actor*                                      actor,
        ::EditorNetworkPacket&                        outPacket,
        ::Editor::Network::PayloadService::SendTarget toWhom,
        ::Editor::Network::PayloadMetrics*            metrics
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PayloadService& operator=(PayloadService const&);
    PayloadService();
    PayloadService(PayloadService const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Editor::ServiceProviderCollection& providers,
        ::WeakEntityRef                      optionalPlayerRef,
        ::PacketSender&                      packetSender,
        bool                                 isClientSide,
        bool                                 collectMetrics
    );
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result_deprecated<void> $init();

    MCNAPI ::Scripting::Result_deprecated<void> $quit();

    MCNAPI ::std::string_view $getServiceName() const;

    MCNAPI ::Scripting::Result_deprecated<void> $dispatchToSelf(::Editor::Network::INetworkPayload& payload);

    MCNAPI void $onReceivePayload(::EditorNetworkPacket const& packet);

    MCNAPI void
    $onReceivePayload(::EditorNetworkPacket const& packet, ::Editor::Network::PayloadSenderContext const& sender);

    MCNAPI void $flushDeferred(uint64 coalesceKey);

    MCNAPI bool $isCollectingMetrics() const;

    MCNAPI void $clearMetrics();

    MCNAPI void $setCollectingMetrics(bool collecting);

    MCNAPI ::std::vector<::std::pair<::std::string, ::Editor::Network::PayloadMetrics>> $collectMetricsReport() const;

    MCNAPI ::Editor::Network::PayloadMetrics* $_registerPayload(
        char const*                                                              payloadName,
        ::std::function<::std::shared_ptr<::Editor::Network::INetworkPayload>()> constructorFunc
    );

    MCNAPI ::Scripting::Result_deprecated<void>
    $_send(::Editor::Network::INetworkPayload& payload, ::Editor::Network::PayloadMetrics* metrics);

    MCNAPI ::Scripting::Result_deprecated<void> $_sendDeferred(
        ::std::shared_ptr<::Editor::Network::INetworkPayload> payload,
        uint64                                                coalesceKey,
        ::Editor::Network::PayloadMetrics*                    metrics
    );

    MCNAPI ::Scripting::Result_deprecated<void>
    $_sendToManager(::Editor::Network::INetworkPayload& payload, ::Editor::Network::PayloadMetrics* metrics);

    MCNAPI ::Scripting::Result_deprecated<void> $_sendToClientId(
        ::mce::UUID const&                  clientId,
        ::Editor::Network::INetworkPayload& payload,
        ::Editor::Network::PayloadMetrics*  metrics
    );

    MCNAPI ::Scripting::Result_deprecated<void> $_sendToClientIds(
        ::std::vector<::mce::UUID> const&   clientIds,
        ::Editor::Network::INetworkPayload& payload,
        ::Editor::Network::PayloadMetrics*  metrics
    );

    MCNAPI ::Scripting::Result_deprecated<void>
    $_broadcastToClients(::Editor::Network::INetworkPayload& payload, ::Editor::Network::PayloadMetrics* metrics);

    MCNAPI ::Scripting::Result_deprecated<void> $_broadcastToClientManagers(
        ::Editor::Network::INetworkPayload& payload,
        ::Editor::Network::PayloadMetrics*  metrics
    );

    MCNAPI ::Scripting::Result_deprecated<::Bedrock::PubSub::Subscription>
    $_listenFor(char const* payloadName, ::std::function<void(::Editor::Network::INetworkPayload const&)> fnSubscriber);

    MCNAPI ::Scripting::Result_deprecated<::Bedrock::PubSub::Subscription> $_listenForWithSender(
        char const* payloadName,
        ::std::function<void(::Editor::Network::INetworkPayload const&, ::Editor::Network::PayloadSenderContext const&)>
            fnSubscriber
    );
    // NOLINTEND
};

} // namespace Editor::Network
