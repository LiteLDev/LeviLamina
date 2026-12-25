#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/FecMaskType.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace webrtc::internal {

class PacketMaskTable {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>   mUnk706eab;
    ::ll::UntypedStorage<1, 288> mUnkd57b8d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PacketMaskTable(::webrtc::FecMaskType fec_mask_type, int num_media_packets);

    MCNAPI ~PacketMaskTable();

    MCNAPI ::webrtc::ArrayView<uchar const> LookUp(int num_media_packets, int num_fec_packets);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PacketMaskTable& operator=(PacketMaskTable const&);
    PacketMaskTable();
    PacketMaskTable(PacketMaskTable const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static uchar const* PickTable(::webrtc::FecMaskType fec_mask_type, int num_media_packets);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::FecMaskType fec_mask_type, int num_media_packets);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc::internal
