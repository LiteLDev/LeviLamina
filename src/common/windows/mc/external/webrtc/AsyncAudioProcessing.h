#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RefCountInterface.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class AudioFrameProcessor; }
namespace webrtc { class TaskQueueFactory; }
// clang-format on

namespace webrtc {

class AsyncAudioProcessing {
public:
    // AsyncAudioProcessing inner types declare
    // clang-format off
    class Factory;
    // clang-format on

    // AsyncAudioProcessing inner types define
    class Factory : public ::webrtc::RefCountInterface {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnkb9777d;
        ::ll::UntypedStorage<8, 8> mUnk416070;
        ::ll::UntypedStorage<8, 8> mUnk534fa5;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ~Factory() /*override*/ = default;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Factory(::std::unique_ptr<::webrtc::AudioFrameProcessor>, ::webrtc::TaskQueueFactory&);

        Factory(::webrtc::AsyncAudioProcessing::Factory const&) = default;

        Factory(::webrtc::AudioFrameProcessor&, ::webrtc::TaskQueueFactory&);

        ::webrtc::AsyncAudioProcessing::Factory& operator=(::webrtc::AsyncAudioProcessing::Factory const&) = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Factory();
        // NOLINTEND
    };
};

} // namespace webrtc
