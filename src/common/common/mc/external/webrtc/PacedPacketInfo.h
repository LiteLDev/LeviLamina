#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct PacedPacketInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk2c925d;
    ::ll::UntypedStorage<4, 4> mUnk2a55aa;
    ::ll::UntypedStorage<4, 4> mUnkb9fd0b;
    ::ll::UntypedStorage<4, 4> mUnkddb081;
    ::ll::UntypedStorage<4, 4> mUnkd3633d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PacedPacketInfo();

#if defined(LL_PLAT_A)
    MCNAPI PacedPacketInfo(int probe_cluster_id, int probe_cluster_min_probes, int probe_cluster_min_bytes);

    MCNAPI bool operator==(::webrtc::PacedPacketInfo const& rhs) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PacedPacketInfo(int probe_cluster_id, int probe_cluster_min_probes, int probe_cluster_min_bytes);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PacedPacketInfo& operator=(PacedPacketInfo const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(int probe_cluster_id, int probe_cluster_min_probes, int probe_cluster_min_bytes);
#endif
    // NOLINTEND
};

} // namespace webrtc
