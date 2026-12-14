#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct PlayerVideoCapturePacketPayload {
public:
    // PlayerVideoCapturePacketPayload inner types declare
    // clang-format off
    struct StartVideoCapture;
    struct StopVideoCapture;
    // clang-format on

    // PlayerVideoCapturePacketPayload inner types define
    struct StartVideoCapture {
    public:
        // member variables
        // NOLINTBEGIN
        uint          mFrameRate;
        ::std::string mFilePrefix;
        // NOLINTEND
    };

    struct StopVideoCapture {};

public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<
        ::PlayerVideoCapturePacketPayload::StartVideoCapture,
        ::PlayerVideoCapturePacketPayload::StopVideoCapture>
        mParams;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PlayerVideoCapturePacketPayload() = default;

    explicit PlayerVideoCapturePacketPayload(
        ::std::variant<
            ::PlayerVideoCapturePacketPayload::StartVideoCapture,
            ::PlayerVideoCapturePacketPayload::StopVideoCapture>&&
    );
    // NOLINTEND
};
