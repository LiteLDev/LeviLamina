#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ServerPBRTextureData {
public:
    // ServerPBRTextureData inner types declare
    // clang-format off
    struct ServerMERSTextureData;
    struct ServerNormalTextureData;
    // clang-format on

    // ServerPBRTextureData inner types define
    struct ServerMERSTextureData {};

    struct ServerNormalTextureData {};

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk4cd293;
    ::ll::UntypedStorage<8, 24> mUnk53236f;
    ::ll::UntypedStorage<8, 24> mUnkc8e984;
    ::ll::UntypedStorage<8, 16> mUnk88aebb;
    ::ll::UntypedStorage<8, 16> mUnkea58df;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ServerPBRTextureData();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerPBRTextureData& operator=(ServerPBRTextureData const&);
    ServerPBRTextureData();
    ServerPBRTextureData(ServerPBRTextureData const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
