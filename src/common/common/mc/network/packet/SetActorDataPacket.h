#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/legacy/ActorRuntimeID.h"
#include "mc/network/packet/PlayerInputTick.h"
#include "mc/world/actor/DataItem.h"
#include "mc/world/actor/state/PropertySyncData.h"

// auto generated inclusion list
#include "mc/network/MinecraftPacketIds.h"
#include "mc/network/Packet.h"
#include "mc/network/packet/SetActorDataPacketPayload.h"
#include "mc/network/packet/cerealize/core/SerializationMode.h"

// auto generated forward declare list
// clang-format off
class BinaryStream;
class ReadOnlyBinaryStream;
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

class SetActorDataPacket : public ::Packet {
public:
    // member variables
    // NOLINTBEGIN
    ::SetActorDataPacketPayload mPayload;
    ::SerializationMode         mSerializationMode;
    // NOLINTEND

public:
    template <typename... Args>
    SetActorDataPacket(Args&&... args)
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

    virtual ~SetActorDataPacket() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI SetActorDataPacket();

    MCNAPI explicit SetActorDataPacket(::SetActorDataPacketPayload payload);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SetActorDataPacket() = default;

    explicit SetActorDataPacket(::SetActorDataPacketPayload payload);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::SetActorDataPacketPayload payload);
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
    LL_PLATVAL_CA(MCAPI, MCNAPI)::MinecraftPacketIds $getId() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string_view $getName() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::SerializationMode $getSerializationMode() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $setSerializationMode(::SerializationMode mode);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $writeWithSerializationMode(
        ::BinaryStream&                      stream,
        ::cereal::ReflectionCtx const&       reflectionCtx,
        ::std::optional<::SerializationMode> overrideMode
    ) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    void $write(::BinaryStream& stream, ::cereal::ReflectionCtx const& reflectionCtx) const;

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::Result<void>
    $read(::ReadOnlyBinaryStream& bitStream, ::cereal::ReflectionCtx const& reflectionCtx);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $write(::BinaryStream& stream) const;

#if !defined(LL_PLAT_A)
    MCAPI ::Bedrock::Result<void>
    $read(::ReadOnlyBinaryStream& bitStream, ::cereal::ReflectionCtx const& reflectionCtx);
#endif

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $disallowBatching() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isValid() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) uint64 $getMaxSize() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string $toString() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::Result<void> $_read(::ReadOnlyBinaryStream& stream);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::Result<void> $_read(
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
