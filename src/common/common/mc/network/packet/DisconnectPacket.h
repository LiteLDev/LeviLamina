#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/MinecraftPacketIds.h"
#include "mc/network/Packet.h"
#include "mc/network/packet/DisconnectPacketPayload.h"
#include "mc/network/packet/cerealize/core/SerializationMode.h"

// auto generated forward declare list
// clang-format off
class BinaryStream;
class ReadOnlyBinaryStream;
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

class DisconnectPacket : public ::Packet {
public:
    // member variables
    // NOLINTBEGIN
    ::DisconnectPacketPayload mPayload;
    ::SerializationMode       mSerializationMode;
    // NOLINTEND

public:
    template <typename... Args>
    DisconnectPacket(Args&&... args)
    : PayloadPacket(std::forward<Args>(args)...),
      mSerializationMode(SerializationMode::CerealOnly) {}

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::MinecraftPacketIds getId() const /*override*/;

    virtual ::std::string_view getName() const /*override*/;

    virtual ::SerializationMode getSerializationMode() const /*override*/;

    virtual void setSerializationMode(::SerializationMode mode) /*override*/;

    virtual void writeWithSerializationMode(
        ::BinaryStream&                      stream,
        ::cereal::ReflectionCtx const&       reflectionCtx,
        ::std::optional<::SerializationMode> overrideMode
    ) const /*override*/;

    virtual void write(::BinaryStream& stream, ::cereal::ReflectionCtx const& reflectionCtx) const /*override*/;

#if defined(LL_PLAT_A)
    virtual ::Bedrock::Result<void>
    read(::ReadOnlyBinaryStream& bitStream, ::cereal::ReflectionCtx const& reflectionCtx) /*override*/;
#endif

    virtual void write(::BinaryStream& stream) const /*override*/;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::Result<void>
    read(::ReadOnlyBinaryStream& bitStream, ::cereal::ReflectionCtx const& reflectionCtx) /*override*/;
#endif

    virtual bool disallowBatching() const /*override*/;

    virtual bool isValid() const /*override*/;

    virtual uint64 getMaxSize() const /*override*/;

    virtual ::std::string toString() const /*override*/;

    virtual ::Bedrock::Result<void> _read(::ReadOnlyBinaryStream& stream) /*override*/;

    virtual ::Bedrock::Result<void>
    _read(::ReadOnlyBinaryStream& stream, ::cereal::ReflectionCtx const& reflectionCtx) /*override*/;

    virtual ~DisconnectPacket() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit DisconnectPacket(::DisconnectPacketPayload payload);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DisconnectPacket() = default;

#if !defined(LL_PLAT_A)
    explicit DisconnectPacket(::DisconnectPacketPayload payload);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::DisconnectPacketPayload payload);
#endif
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
    LL_PLATVAL_SC(MCNAPI, MCFOLD)::MinecraftPacketIds $getId() const;

    LL_PLATVAL_SC(MCNAPI, MCAPI)::std::string_view $getName() const;

    LL_PLATVAL_SC(MCNAPI, MCFOLD)::SerializationMode $getSerializationMode() const;

    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $setSerializationMode(::SerializationMode mode);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void $writeWithSerializationMode(
        ::BinaryStream&                      stream,
        ::cereal::ReflectionCtx const&       reflectionCtx,
        ::std::optional<::SerializationMode> overrideMode
    ) const;

    LL_PLATVAL_SC(MCNAPI, MCFOLD)
    void $write(::BinaryStream& stream, ::cereal::ReflectionCtx const& reflectionCtx) const;

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::Result<void>
    $read(::ReadOnlyBinaryStream& bitStream, ::cereal::ReflectionCtx const& reflectionCtx);
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $write(::BinaryStream& stream) const;

#if !defined(LL_PLAT_A)
    LL_PLATVAL_AS(MCAPI, MCNAPI)::Bedrock::Result<void> $read(
        ::ReadOnlyBinaryStream&        bitStream,
        ::cereal::ReflectionCtx const& reflectionCtx
    );
#endif

    LL_PLATVAL_SC(MCNAPI, MCFOLD) bool $disallowBatching() const;

    LL_PLATVAL_SC(MCNAPI, MCFOLD) bool $isValid() const;

    LL_PLATVAL_SC(MCNAPI, MCFOLD) uint64 $getMaxSize() const;

    LL_PLATVAL_SC(MCNAPI, MCAPI)::std::string $toString() const;

    LL_PLATVAL_SC(MCNAPI, MCAPI)::Bedrock::Result<void> $_read(::ReadOnlyBinaryStream& stream);

    LL_PLATVAL_SC(MCNAPI, MCAPI)::Bedrock::Result<void> $_read(
        ::ReadOnlyBinaryStream&        stream,
        ::cereal::ReflectionCtx const& reflectionCtx
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
