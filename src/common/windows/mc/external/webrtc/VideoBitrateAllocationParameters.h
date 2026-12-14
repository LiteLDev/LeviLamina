#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class DataRate; }
// clang-format on

namespace webrtc {

struct VideoBitrateAllocationParameters {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnke6b536;
    ::ll::UntypedStorage<8, 8> mUnk495ec7;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    VideoBitrateAllocationParameters(::webrtc::DataRate, double);

    VideoBitrateAllocationParameters(uint, uint);

    ~VideoBitrateAllocationParameters() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VideoBitrateAllocationParameters& operator=(VideoBitrateAllocationParameters const&);
    VideoBitrateAllocationParameters();
    // NOLINTEND
};

} // namespace webrtc
