#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/raknet/PluginInterface2.h"

// auto generated forward declare list
// clang-format off
namespace RakNet { struct InternalPacket; }
namespace RakNet { struct SystemAddress; }
// clang-format on

namespace RakNet {

class PacketLogger : public ::RakNet::PluginInterface2 {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>   mUnka75ee5;
    ::ll::UntypedStorage<1, 1>   mUnk6e7e17;
    ::ll::UntypedStorage<1, 1>   mUnk72a124;
    ::ll::UntypedStorage<1, 256> mUnk439e27;
    ::ll::UntypedStorage<1, 256> mUnk2674b6;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PacketLogger() /*override*/ = default;

#if !defined(LL_PLAT_A)
    virtual void FormatLine(
        char*,
        char const*,
        char const*,
        uint,
        uint,
        uchar,
        uint,
        uint64,
        ::RakNet::SystemAddress const&,
        ::RakNet::SystemAddress const&,
        uint,
        uint,
        uint,
        uint
    );
#endif

#if defined(LL_PLAT_A)
    virtual void FormatLine(
        char*,
        char const*,
        char const*,
        uint,
        uint,
        uchar,
        uint const,
        uint64,
        ::RakNet::SystemAddress const&,
        ::RakNet::SystemAddress const&,
        uint,
        uint,
        uint,
        uint
    );
#endif

#if !defined(LL_PLAT_A)
    virtual void FormatLine(
        char*,
        char const*,
        char const*,
        uint,
        uint,
        char const*,
        uint,
        uint64,
        ::RakNet::SystemAddress const&,
        ::RakNet::SystemAddress const&,
        uint,
        uint,
        uint,
        uint
    );
#endif

#if defined(LL_PLAT_A)
    virtual void FormatLine(
        char*,
        char const*,
        char const*,
        uint,
        uint,
        char const*,
        uint const,
        uint64,
        ::RakNet::SystemAddress const&,
        ::RakNet::SystemAddress const&,
        uint,
        uint,
        uint,
        uint
    );
#endif

#if !defined(LL_PLAT_A)
    virtual void OnDirectSocketSend(char const*, uint, ::RakNet::SystemAddress) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void OnDirectSocketSend(char const*, uint const, ::RakNet::SystemAddress) /*override*/;
#endif

#if !defined(LL_PLAT_A)
    virtual void OnDirectSocketReceive(char const*, uint, ::RakNet::SystemAddress) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void OnDirectSocketReceive(char const*, uint const, ::RakNet::SystemAddress) /*override*/;
#endif

#if !defined(LL_PLAT_A)
    virtual void OnReliabilityLayerNotification(char const*, uint, ::RakNet::SystemAddress, bool) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void OnReliabilityLayerNotification(char const*, uint const, ::RakNet::SystemAddress, bool) /*override*/;
#endif

    virtual void OnInternalPacket(::RakNet::InternalPacket*, uint, ::RakNet::SystemAddress, uint, int) /*override*/;

    virtual void OnAck(uint, ::RakNet::SystemAddress, uint) /*override*/;

#if !defined(LL_PLAT_A)
    virtual void OnPushBackPacket(char const*, uint, ::RakNet::SystemAddress) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void OnPushBackPacket(char const*, uint const, ::RakNet::SystemAddress) /*override*/;
#endif

    virtual void LogHeader();

    virtual void WriteLog(char const*);

    virtual void WriteMiscellaneous(char const*, char const*);

    virtual void SetPrintID(bool);

    virtual void SetPrintAcks(bool);

    virtual void SetPrefix(char const*);

    virtual void SetSuffix(char const*);

    virtual bool UsesReliabilityLayer() const /*override*/;

    virtual void AddToLog(char const*);

    virtual char const* UserIDTOString(uchar);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PacketLogger() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PacketLogger& operator=(PacketLogger const&);
    PacketLogger(PacketLogger const&);
    // NOLINTEND
};

} // namespace RakNet
