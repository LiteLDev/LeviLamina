#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc::rtcp {

class TmmbItem {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk737e39;
    ::ll::UntypedStorage<8, 8> mUnk4e4fef;
    ::ll::UntypedStorage<2, 2> mUnk7d9b0f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TmmbItem(uint ssrc, uint64 bitrate_bps, ushort overhead);

    MCNAPI void Create(uchar* buffer) const;

    MCNAPI bool Parse(uchar const* buffer);

    MCNAPI void set_packet_overhead(ushort overhead);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TmmbItem() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TmmbItem& operator=(TmmbItem const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(uint ssrc, uint64 bitrate_bps, ushort overhead);
    // NOLINTEND
};

} // namespace webrtc::rtcp
