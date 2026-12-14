#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ModalFormResponsePacket;
class NetEventCallback;
class NetworkIdentifier;
class Packet;
class ServerSettingsRequestPacket;
// clang-format on

template <typename T0, bool T1>
class PacketHandlerDispatcherInstance {};

template <>
class PacketHandlerDispatcherInstance<::ModalFormResponsePacket, 0> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void
    handle(::NetworkIdentifier const& source, ::NetEventCallback& callback, ::std::shared_ptr<::Packet>& packet) const;

    virtual ~PacketHandlerDispatcherInstance() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCAPI void
    $handle(::NetworkIdentifier const& source, ::NetEventCallback& callback, ::std::shared_ptr<::Packet>& packet) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PacketHandlerDispatcherInstance<::ServerSettingsRequestPacket, 0> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void
    handle(::NetworkIdentifier const& source, ::NetEventCallback& callback, ::std::shared_ptr<::Packet>& packet) const;

    virtual ~PacketHandlerDispatcherInstance() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $handle(
        ::NetworkIdentifier const&   source,
        ::NetEventCallback&          callback,
        ::std::shared_ptr<::Packet>& packet
    ) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
