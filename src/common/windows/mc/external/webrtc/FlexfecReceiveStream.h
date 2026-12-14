#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/ReceiveStreamInterface.h"
#include "mc/external/webrtc/RtcpMode.h"
#include "mc/external/webrtc/RtpPacketSinkInterface.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class ReceiveStatistics; }
namespace webrtc { class Transport; }
// clang-format on

namespace webrtc {

class FlexfecReceiveStream : public ::webrtc::RtpPacketSinkInterface, public ::webrtc::ReceiveStreamInterface {
public:
    // FlexfecReceiveStream inner types declare
    // clang-format off
    struct Config;
    // clang-format on

    // FlexfecReceiveStream inner types define
    struct Config {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4>  mUnk365355;
        ::ll::UntypedStorage<4, 8>  mUnk1093c7;
        ::ll::UntypedStorage<8, 24> mUnk316de5;
        ::ll::UntypedStorage<4, 4>  mUnk18c491;
        ::ll::UntypedStorage<8, 8>  mUnk23199f;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit Config(::webrtc::Transport*);

        Config(::webrtc::FlexfecReceiveStream::Config const&) = default;

        ~Config() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Config& operator=(Config const&);
        Config();
        // NOLINTEND
    };

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~FlexfecReceiveStream() /*override*/ = default;

    virtual void SetRtcpMode(::webrtc::RtcpMode) = 0;

    virtual void SetPayloadType(int) = 0;

    virtual int payload_type() const = 0;

    virtual ::webrtc::ReceiveStatistics const* GetStats() const = 0;
    // NOLINTEND
};

} // namespace webrtc
