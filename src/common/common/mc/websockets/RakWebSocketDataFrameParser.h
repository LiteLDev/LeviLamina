#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/websockets/CloseStatusCode.h"

// auto generated forward declare list
// clang-format off
class RakWebSocketDataFrame;
// clang-format on

class RakWebSocketDataFrameParser {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                                       mUnk54a547;
    ::ll::UntypedStorage<8, 16>                                       mUnk3ea8aa;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk64d1de;
    ::ll::UntypedStorage<1, 1>                                        mUnk9b171a;
    ::ll::UntypedStorage<4, 4>                                        mUnk116b31;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~RakWebSocketDataFrameParser();

    MCNAPI ::std::shared_ptr<::RakWebSocketDataFrame>
    _failReadFrame(::std::string const& error, ::CloseStatusCode code);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit RakWebSocketDataFrameParser(bool);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RakWebSocketDataFrameParser& operator=(RakWebSocketDataFrameParser const&);
    RakWebSocketDataFrameParser();
    RakWebSocketDataFrameParser(RakWebSocketDataFrameParser const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
