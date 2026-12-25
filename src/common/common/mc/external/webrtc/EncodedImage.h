#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class Timestamp; }
// clang-format on

namespace webrtc {

class EncodedImage {
public:
    // EncodedImage inner types declare
    // clang-format off
    struct Psnr;
    struct Timing;
    // clang-format on

    // EncodedImage inner types define
    struct Psnr {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk9fdc7c;
        ::ll::UntypedStorage<8, 8> mUnkbecb3a;
        ::ll::UntypedStorage<8, 8> mUnk1180d9;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Psnr& operator=(Psnr const&);
        Psnr();
#endif
        // NOLINTEND
    };

    struct Timing {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1> mUnk7b5d6e;
        ::ll::UntypedStorage<8, 8> mUnke0be10;
        ::ll::UntypedStorage<8, 8> mUnkd0fcf4;
        ::ll::UntypedStorage<8, 8> mUnk84c243;
        ::ll::UntypedStorage<8, 8> mUnk2efacd;
        ::ll::UntypedStorage<8, 8> mUnk6a9172;
        ::ll::UntypedStorage<8, 8> mUnkcf532c;
        ::ll::UntypedStorage<8, 8> mUnkc94b43;
        ::ll::UntypedStorage<8, 8> mUnkb51663;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Timing& operator=(Timing const&);
        Timing();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                     mUnk1fc9a3;
    ::ll::UntypedStorage<4, 4>                     mUnka5adc8;
    ::ll::UntypedStorage<8, 8>                     mUnke04f1a;
    ::ll::UntypedStorage<8, 8>                     mUnk9e709e;
    ::ll::UntypedStorage<4, 4>                     mUnkc07d20;
    ::ll::UntypedStorage<4, 4>                     mUnk38173f;
    ::ll::UntypedStorage<1, 1>                     mUnk7640f2;
    ::ll::UntypedStorage<4, 4>                     mUnk3c7374;
    ::ll::UntypedStorage<8, 72>                    mUnk53683c;
    ::ll::UntypedStorage<8, 24>                    mUnkf7f2e9;
    ::ll::UntypedStorage<8, 8>                     mUnkd5e5b6;
    ::ll::UntypedStorage<8, 8>                     mUnk80115a;
    ::ll::UntypedStorage<4, 4>                     mUnk6ea2b7;
    ::ll::UntypedStorage<4, 8>                     mUnk644618;
    ::ll::UntypedStorage<8, 16>                    mUnk6e4d70;
    ::ll::UntypedStorage<4, 8>                     mUnk923ecb;
    ::ll::UntypedStorage<4, 8>                     mUnkd1406b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk63ec7a;
    ::ll::UntypedStorage<4, 72>                    mUnk78ad35;
    ::ll::UntypedStorage<2, 4>                     mUnk6929e1;
    ::ll::UntypedStorage<8, 8>                     mUnkde919c;
    ::ll::UntypedStorage<1, 1>                     mUnkedf20d;
    ::ll::UntypedStorage<1, 1>                     mUnkc98a8e;
    ::ll::UntypedStorage<1, 1>                     mUnk3b4d67;
    ::ll::UntypedStorage<8, 24>                    mUnk254e03;
    ::ll::UntypedStorage<8, 32>                    mUnkbaa61a;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI EncodedImage();

    MCNAPI EncodedImage(::webrtc::EncodedImage const&);

    MCNAPI EncodedImage(::webrtc::EncodedImage&&);

    MCNAPI ~EncodedImage();
#endif

    MCNAPI ::webrtc::Timestamp CaptureTime() const;

#if defined(LL_PLAT_A)
    MCNAPI void SetEncodeTime(int64 encode_start_ms, int64 encode_finish_ms);

    MCNAPI void SetSpatialLayerFrameSize(int spatial_index, uint64 size_bytes);

    MCNAPI ::std::optional<uint64> SpatialLayerFrameSize(int spatial_index) const;

    MCNAPI ::webrtc::EncodedImage& operator=(::webrtc::EncodedImage const&);

    MCNAPI ::webrtc::EncodedImage& operator=(::webrtc::EncodedImage&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    EncodedImage() = default;

    EncodedImage(::webrtc::EncodedImage const&) = default;

    EncodedImage(::webrtc::EncodedImage&&) = default;

    ~EncodedImage() = default;

    ::webrtc::EncodedImage& operator=(::webrtc::EncodedImage const&) = default;

    ::webrtc::EncodedImage& operator=(::webrtc::EncodedImage&&) = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::webrtc::EncodedImage const&);

    MCNAPI void* $constructor(::webrtc::EncodedImage&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace webrtc
