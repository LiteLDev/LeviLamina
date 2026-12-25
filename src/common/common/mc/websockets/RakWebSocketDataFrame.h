#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/websockets/OpCode.h"
#if defined(LL_PLAT_A)
#include "mc/websockets/WebSocketMessageType.h"
#endif

// auto generated forward declare list
// clang-format off
namespace RakNet { class BitStream; }
// clang-format on

class RakWebSocketDataFrame {
public:
    // RakWebSocketDataFrame inner types define
    enum class ParseState : int {
        PS_AWAITING_HEADER     = 0,
        PS_PAYLOAD_LENGTH_EX   = 1,
        PS_PAYLOAD_MASKING_KEY = 2,
        PS_PAYLOAD_CLOSING     = 3,
        PS_PAYLOAD             = 4,
        PS_DONE                = 5,
        PS_ABORT               = 6,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 2>   mUnkb709d7;
    ::ll::UntypedStorage<8, 288> mUnk1903c5;
    ::ll::UntypedStorage<8, 8>   mUnk998e6c;
    ::ll::UntypedStorage<4, 4>   mUnkd43d4f;
    ::ll::UntypedStorage<2, 2>   mUnkddda15;
    ::ll::UntypedStorage<1, 1>   mUnk78964a;
    ::ll::UntypedStorage<1, 1>   mUnke77bf3;
    ::ll::UntypedStorage<1, 1>   mUnke1b0d0;
    ::ll::UntypedStorage<4, 4>   mUnk3f3eb3;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::WebSocketMessageType getMessageType() const;

    MCNAPI ::std::string getPayloadAsString() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RakWebSocketDataFrame() = default;

    ~RakWebSocketDataFrame() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RakWebSocketDataFrame& operator=(RakWebSocketDataFrame const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void writeFrameToStream(
        ::RakNet::BitStream& stream,
        uchar const*         payload,
        uint                 size,
        ::OpCode             opCode,
        bool                 isFin,
        uint                 maskKey
    );
    // NOLINTEND
};
