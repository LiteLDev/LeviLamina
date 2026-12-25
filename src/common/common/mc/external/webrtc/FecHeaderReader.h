#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class FecHeaderReader {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnke75c8d;
    ::ll::UntypedStorage<8, 8> mUnk8278b0;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~FecHeaderReader();

    virtual void __unk_vfn_1();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI FecHeaderReader(uint64 max_media_packets, uint64 max_fec_packets);

#if defined(LL_PLAT_A)
    MCNAPI uint64 MaxFecPackets() const;

    MCNAPI uint64 MaxMediaPackets() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FecHeaderReader& operator=(FecHeaderReader const&);
    FecHeaderReader();
    FecHeaderReader(FecHeaderReader const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(uint64 max_media_packets, uint64 max_fec_packets);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
