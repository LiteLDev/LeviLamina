#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class AudioParameters {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk48569e;
    ::ll::UntypedStorage<8, 8> mUnk4e20da;
    ::ll::UntypedStorage<8, 8> mUnkb81f72;
    ::ll::UntypedStorage<8, 8> mUnk31ca9f;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AudioParameters() = default;

    AudioParameters(int, uint64, uint64);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AudioParameters& operator=(AudioParameters const&);
    // NOLINTEND
};

} // namespace webrtc
