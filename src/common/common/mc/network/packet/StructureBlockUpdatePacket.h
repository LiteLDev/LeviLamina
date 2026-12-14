#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/MinecraftPacketIds.h"
#include "mc/network/Packet.h"
#include "mc/network/packet/StructureBlockUpdatePacketPayload.h"
#include "mc/network/packet/cerealize/core/SerializationMode.h"

// auto generated forward declare list
// clang-format off
class BinaryStream;
class ReadOnlyBinaryStream;
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

class StructureBlockUpdatePacket : public ::Packet {
public:
    // member variables
    // NOLINTBEGIN
    ::StructureBlockUpdatePacketPayload mPayload;
    ::SerializationMode                 mSerializationMode;
    // NOLINTEND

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

    virtual ~StructureBlockUpdatePacket() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    MCNAPI StructureBlockUpdatePacket();
#endif

#if defined(LL_PLAT_A)
    MCNAPI explicit StructureBlockUpdatePacket(::StructureBlockUpdatePacketPayload payload);

    MCNAPI StructureBlockUpdatePacket(::StructureBlockUpdatePacket const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    StructureBlockUpdatePacket() = default;
#endif

#if !defined(LL_PLAT_A)
    explicit StructureBlockUpdatePacket(::StructureBlockUpdatePacketPayload payload);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    StructureBlockUpdatePacket& operator=(StructureBlockUpdatePacket const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    MCNAPI void* $constructor();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::StructureBlockUpdatePacketPayload payload);

    MCNAPI void* $constructor(::StructureBlockUpdatePacket const&);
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
    MCNAPI ::MinecraftPacketIds $getId() const;

    MCNAPI ::std::string_view $getName() const;

    MCNAPI ::SerializationMode $getSerializationMode() const;

    MCNAPI void $setSerializationMode(::SerializationMode mode);

    MCNAPI void $writeWithSerializationMode(
        ::BinaryStream&                      stream,
        ::cereal::ReflectionCtx const&       reflectionCtx,
        ::std::optional<::SerializationMode> overrideMode
    ) const;

    MCNAPI void $write(::BinaryStream& stream, ::cereal::ReflectionCtx const& reflectionCtx) const;

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::Result<void>
    $read(::ReadOnlyBinaryStream& bitStream, ::cereal::ReflectionCtx const& reflectionCtx);
#endif

    MCNAPI void $write(::BinaryStream& stream) const;

#if !defined(LL_PLAT_A)
    MCNAPI ::Bedrock::Result<void>
    $read(::ReadOnlyBinaryStream& bitStream, ::cereal::ReflectionCtx const& reflectionCtx);
#endif

    MCNAPI bool $disallowBatching() const;

    MCNAPI bool $isValid() const;

    MCNAPI uint64 $getMaxSize() const;

    MCNAPI ::std::string $toString() const;

    MCNAPI ::Bedrock::Result<void> $_read(::ReadOnlyBinaryStream& stream);

    MCNAPI ::Bedrock::Result<void> $_read(::ReadOnlyBinaryStream& stream, ::cereal::ReflectionCtx const& reflectionCtx);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
