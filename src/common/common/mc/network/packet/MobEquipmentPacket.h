#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/MinecraftPacketIds.h"
#include "mc/network/Packet.h"
#include "mc/network/packet/MobEquipmentPacketPayload.h"
#include "mc/network/packet/cerealize/core/SerializationMode.h"

// auto generated forward declare list
// clang-format off
class BinaryStream;
class ReadOnlyBinaryStream;
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

class MobEquipmentPacket : public ::Packet {
public:
    // member variables
    // NOLINTBEGIN
    ::MobEquipmentPacketPayload mPayload;
    ::SerializationMode         mSerializationMode;
    // NOLINTEND

public:
    template <typename... Args>
    MobEquipmentPacket(Args&&... args)
    : mPayload(std::forward<Args>(args)...),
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

    virtual ~MobEquipmentPacket() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI MobEquipmentPacket();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) explicit MobEquipmentPacket(::MobEquipmentPacketPayload payload);

#if defined(LL_PLAT_A)
    MCNAPI MobEquipmentPacket(::MobEquipmentPacket const&);

    MCNAPI MobEquipmentPacket(::MobEquipmentPacket&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MobEquipmentPacket() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MobEquipmentPacket& operator=(MobEquipmentPacket const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::MobEquipmentPacketPayload payload);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::MobEquipmentPacket const&);

    MCNAPI void* $constructor(::MobEquipmentPacket&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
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
