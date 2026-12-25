#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct CodecBufferUsage {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkbd26bd;
    ::ll::UntypedStorage<1, 1> mUnk7d16e2;
    ::ll::UntypedStorage<1, 1> mUnka92cd6;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CodecBufferUsage(int, bool, bool);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CodecBufferUsage& operator=(CodecBufferUsage const&);
    CodecBufferUsage();
    // NOLINTEND
};

} // namespace webrtc
