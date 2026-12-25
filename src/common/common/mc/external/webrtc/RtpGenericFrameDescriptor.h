#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace webrtc {

class RtpGenericFrameDescriptor {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>  mUnk7e76b5;
    ::ll::UntypedStorage<1, 1>  mUnk7fa768;
    ::ll::UntypedStorage<2, 2>  mUnk614c0c;
    ::ll::UntypedStorage<1, 1>  mUnkb2afb1;
    ::ll::UntypedStorage<1, 1>  mUnkb89f52;
    ::ll::UntypedStorage<8, 8>  mUnk98b5a2;
    ::ll::UntypedStorage<2, 16> mUnkaf6f48;
    ::ll::UntypedStorage<4, 4>  mUnk125813;
    ::ll::UntypedStorage<4, 4>  mUnka3049a;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RtpGenericFrameDescriptor();

#if defined(LL_PLAT_A)
    MCNAPI RtpGenericFrameDescriptor(::webrtc::RtpGenericFrameDescriptor const&);
#endif

    MCNAPI ~RtpGenericFrameDescriptor();

    MCNAPI bool AddFrameDependencyDiff(ushort fdiff);

    MCNAPI ::webrtc::ArrayView<ushort const> FrameDependenciesDiffs() const;

    MCNAPI ushort FrameId() const;

    MCNAPI void SetFrameId(ushort frame_id);

    MCNAPI void SetResolution(int width, int height);

    MCNAPI void SetSpatialLayersBitmask(uchar spatial_layers);

    MCNAPI void SetTemporalLayer(int temporal_layer);

#if defined(LL_PLAT_A)
    MCNAPI int SpatialLayer() const;
#endif

    MCNAPI uchar SpatialLayersBitmask() const;

    MCNAPI int TemporalLayer() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RtpGenericFrameDescriptor(::webrtc::RtpGenericFrameDescriptor const&) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RtpGenericFrameDescriptor& operator=(RtpGenericFrameDescriptor const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::RtpGenericFrameDescriptor const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
