#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/websockets/OpCode.h"

struct RakWebSocketDataFrameHeader {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk7af09a;
    ::ll::UntypedStorage<1, 1> mUnkec8f9d;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RakWebSocketDataFrameHeader() = default;

    RakWebSocketDataFrameHeader(bool, bool, bool, bool, bool, ::OpCode, uchar);

    ~RakWebSocketDataFrameHeader() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RakWebSocketDataFrameHeader& operator=(RakWebSocketDataFrameHeader const&);
    // NOLINTEND
};
