#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class EncodedImage; }
namespace webrtc { struct CodecSpecificInfo; }
// clang-format on

namespace webrtc {

class EncodedImageCallback {
public:
    // EncodedImageCallback inner types declare
    // clang-format off
    struct Result;
    // clang-format on

    // EncodedImageCallback inner types define
    enum class DropReason : uchar {
        kDroppedByMediaOptimizations = 0,
        kDroppedByEncoder            = 1,
    };

    struct Result {
    public:
        // Result inner types define
        enum class Error : LL_PLATVAL_CA(int, uint){
            OK                = 0,
            ERROR_SEND_FAILED = 1,
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnk16395c;
        ::ll::UntypedStorage<4, 4> mUnk9ce817;
        ::ll::UntypedStorage<1, 1> mUnk484c7c;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit Result(::webrtc::EncodedImageCallback::Result::Error);

        Result(::webrtc::EncodedImageCallback::Result::Error, uint);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Result& operator=(Result const&);
        Result();
        // NOLINTEND
    };

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~EncodedImageCallback();
#endif

#if defined(LL_PLAT_A)
    virtual ~EncodedImageCallback() = default;
#endif

    virtual ::webrtc::EncodedImageCallback::Result OnEncodedImage(
        ::webrtc::EncodedImage const&      encoded_image,
        ::webrtc::CodecSpecificInfo const* codec_specific_info
    ) = 0;

    virtual void OnDroppedFrame(::webrtc::EncodedImageCallback::DropReason);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $OnDroppedFrame(::webrtc::EncodedImageCallback::DropReason);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace webrtc
