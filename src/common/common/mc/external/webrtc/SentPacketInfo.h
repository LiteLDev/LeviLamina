#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { struct PacketInfo; }
// clang-format on

namespace webrtc {

struct SentPacketInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk45e519;
    ::ll::UntypedStorage<8, 8>  mUnk63b6ca;
    ::ll::UntypedStorage<8, 40> mUnkd34471;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI SentPacketInfo();
#endif

    MCNAPI SentPacketInfo(int64 packet_id, int64 send_time_ms);

    MCNAPI SentPacketInfo(int64 packet_id, int64 send_time_ms, ::webrtc::PacketInfo const& info);

#if !defined(LL_PLAT_A)
    MCNAPI ~SentPacketInfo();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SentPacketInfo() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SentPacketInfo& operator=(SentPacketInfo const&);
    SentPacketInfo(SentPacketInfo const&);
#endif

#if defined(LL_PLAT_A)
    SentPacketInfo& operator=(SentPacketInfo const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(int64 packet_id, int64 send_time_ms);

    MCNAPI void* $constructor(int64 packet_id, int64 send_time_ms, ::webrtc::PacketInfo const& info);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace webrtc
