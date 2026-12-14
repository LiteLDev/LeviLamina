#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class FecHeaderWriter {
public:
    // FecHeaderWriter inner types declare
    // clang-format off
    struct ProtectedStream;
    // clang-format on

    // FecHeaderWriter inner types define
    struct ProtectedStream {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4>  mUnkd45a81;
        ::ll::UntypedStorage<2, 2>  mUnkdbcfa1;
        ::ll::UntypedStorage<8, 16> mUnkce4366;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ProtectedStream& operator=(ProtectedStream const&);
        ProtectedStream();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnke11c02;
    ::ll::UntypedStorage<8, 8> mUnk1458ba;
    ::ll::UntypedStorage<8, 8> mUnk2cf929;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~FecHeaderWriter();

    virtual uint64 MinPacketMaskSize(uchar const* packet_mask, uint64 packet_mask_size) const = 0;

    virtual uint64 FecHeaderSize(uint64 packet_mask_size) const = 0;

    virtual void __unk_vfn_3();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI FecHeaderWriter(uint64 max_media_packets, uint64 max_fec_packets, uint64 max_packet_overhead);

#if defined(LL_PLAT_A)
    MCNAPI uint64 MaxFecPackets() const;

    MCNAPI uint64 MaxMediaPackets() const;

    MCNAPI uint64 MaxPacketOverhead() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FecHeaderWriter& operator=(FecHeaderWriter const&);
    FecHeaderWriter();
    FecHeaderWriter(FecHeaderWriter const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(uint64 max_media_packets, uint64 max_fec_packets, uint64 max_packet_overhead);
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
