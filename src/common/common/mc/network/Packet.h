#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/world/level/dimension/DimensionType.h"

// auto generated inclusion list
#include "mc/common/SubClientId.h"
#include "mc/deps/raknet/PacketPriority.h"
#include "mc/network/Compressibility.h"
#include "mc/network/MinecraftPacketIds.h"
#include "mc/network/NetworkPeer.h"
#include "mc/network/packet/cerealize/core/SerializationMode.h"

// auto generated forward declare list
// clang-format off
class BinaryStream;
class IPacketHandlerDispatcher;
#if defined(LL_PLAT_A)
class NetEventCallback;
class NetworkIdentifier;
#endif
class ReadOnlyBinaryStream;
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

class Player;
class Actor;
class BlockPos;
class NetworkIdentifier;
struct NetworkIdentifierWithSubId;

class Packet {
public:
    [[nodiscard]] constexpr explicit Packet(
        PacketPriority           priority    = PacketPriority::MediumPriority,
        NetworkPeer::Reliability reliability = NetworkPeer::Reliability::ReliableOrdered,
        SubClientId              clientSubId = SubClientId::PrimaryClient,
        bool                     compress    = true
    )
    : mPriority(priority),
      mReliability(reliability),
      mSenderSubId(clientSubId),
      mCompressible(compress ? Compressibility::Compressible : Compressibility::Incompressible) {}

    /**
     * Send the packet to a specific server player.
     *
     * @param player The server player to send the
     * packet to.
     */
    LLAPI void sendTo(Player const& player) const;

    /**
     * Send the packet to all relevant players in a 2D plane at a position in a given dimension.
     * @param
     * pos The position to send the packet to.
     * @param dimId The type of dimension to send the packet in.
     *
     * @param except exclude this player.
     */
    LLAPI void sendTo(BlockPos const& pos, DimensionType dimId, optional_ref<Player const> except = std::nullopt) const;

    /**
     * Send the packet to all relevant players within a specific actor.
     *
     * @param actor The actor to
     * send the packet to.
     * @param except exclude this player.
     */
    LLAPI void sendTo(Actor const& actor, optional_ref<Player const> except = std::nullopt) const;

    /**
     * Send the packet to a specific client identified by network identifier and sub-client ID.
     *
     *
     * @param id The network identifier of the client to send the packet to.
     * @param clientId The sub-client ID of
     * the client to send the packet to.
     */
    LLAPI void sendToClient(NetworkIdentifier const& identifier, ::SubClientId clientId) const;

    LLAPI void sendToClient(NetworkIdentifierWithSubId const& identifierWithSubId) const;

    /**
     * Send the packet to all clients connected to the server.
     */
    LLAPI void sendToClients() const;

    LLAPI void sendToClients(NetworkIdentifier const& exceptId, ::SubClientId exceptSubid) const;

    LLAPI void sendToServer() const;

public:
    // member variables
    // NOLINTBEGIN
    ::PacketPriority                        mPriority;
    ::NetworkPeer::Reliability              mReliability;
    ::SubClientId                           mSenderSubId;
    mutable bool                            mIsHandled;
    ::std::chrono::steady_clock::time_point mReceiveTimepoint;
    ::IPacketHandlerDispatcher const*       mHandler;
    ::Compressibility                       mCompressible;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~Packet() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~Packet();
#endif

    virtual ::MinecraftPacketIds getId() const = 0;

    virtual ::std::string_view getName() const = 0;

    virtual uint64 getMaxSize() const;

    virtual ::Bedrock::Result<void> checkSize(uint64 packetSize, bool receiverIsServer) const;

    virtual void writeWithSerializationMode(
        ::BinaryStream&                      stream,
        ::cereal::ReflectionCtx const&       reflectionCtx,
        ::std::optional<::SerializationMode> overrideMode
    ) const;

    virtual void write(::BinaryStream& bitStream, ::cereal::ReflectionCtx const& reflectionCtx) const;

    virtual void write(::BinaryStream& stream) const = 0;

    virtual ::Bedrock::Result<void>
    read(::ReadOnlyBinaryStream& bitStream, ::cereal::ReflectionCtx const& reflectionCtx);

    virtual ::Bedrock::Result<void> read(::ReadOnlyBinaryStream& bitStream);

    virtual bool disallowBatching() const;

    virtual bool isValid() const;

    virtual ::SerializationMode getSerializationMode() const;

    virtual void setSerializationMode(::SerializationMode mode);

    virtual ::std::string toString() const;

    virtual ::Bedrock::Result<void>
    _read(::ReadOnlyBinaryStream& bitStream, ::cereal::ReflectionCtx const& reflectionCtx);

    virtual ::Bedrock::Result<void> _read(::ReadOnlyBinaryStream& stream) = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void
    handle(::NetworkIdentifier const& source, ::NetEventCallback& callback, ::std::shared_ptr<::Packet>& packet);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit Packet(::Compressibility);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCAPI) uint64 $getMaxSize() const;

    MCAPI ::Bedrock::Result<void> $checkSize(uint64 packetSize, bool receiverIsServer) const;

    MCAPI void $writeWithSerializationMode(
        ::BinaryStream&                      stream,
        ::cereal::ReflectionCtx const&       reflectionCtx,
        ::std::optional<::SerializationMode> overrideMode
    ) const;

    MCAPI void $write(::BinaryStream& bitStream, ::cereal::ReflectionCtx const& reflectionCtx) const;

    LL_PLATVAL_SC(MCAPI, MCFOLD)::Bedrock::Result<void> $read(
        ::ReadOnlyBinaryStream&        bitStream,
        ::cereal::ReflectionCtx const& reflectionCtx
    );

    MCAPI ::Bedrock::Result<void> $read(::ReadOnlyBinaryStream& bitStream);

    LL_PLATVAL_CA(MCFOLD, MCAPI) bool $disallowBatching() const;

    LL_PLATVAL_CA(MCFOLD, MCAPI) bool $isValid() const;

    LL_PLATVAL_CA(MCFOLD, MCAPI)::SerializationMode $getSerializationMode() const;

    LL_PLATVAL_CA(MCFOLD, MCAPI) void $setSerializationMode(::SerializationMode mode);

    LL_PLATVAL_CA(MCFOLD, MCAPI)::std::string $toString() const;

    LL_PLATVAL_SC(MCAPI, MCFOLD)::Bedrock::Result<void> $_read(
        ::ReadOnlyBinaryStream&        bitStream,
        ::cereal::ReflectionCtx const& reflectionCtx
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

namespace ll {
template <class PacketPayloadT>
class PayloadPacket : public ::Packet, public PacketPayloadT {
public:
    using PayloadType = PacketPayloadT;

    // Do not delete “alignas”; otherwise, the layout will be misaligned on Android.
    alignas(PacketPayloadT) alignas(::SerializationMode)::SerializationMode mSerializationMode{};

    template <typename... Args>
    PayloadPacket(Args&&... args) : Packet(),
                                    PacketPayloadT(std::forward<Args>(args)...) {}
};

// An empty payload takes up 1 byte when used as a field, but takes up no space when used as a base class; I'm adding
// this here.
template <class PacketPayloadT>
    requires(std::is_empty_v<PacketPayloadT>)
class PayloadPacket<PacketPayloadT> : public ::Packet, public PacketPayloadT {
public:
    using PayloadType = PacketPayloadT;

    std::byte           mEmptyPayload{};
    ::SerializationMode mSerializationMode{};

    template <typename... Args>
    PayloadPacket(Args&&... args) : Packet(),
                                    PacketPayloadT(std::forward<Args>(args)...) {}
};
} // namespace ll
