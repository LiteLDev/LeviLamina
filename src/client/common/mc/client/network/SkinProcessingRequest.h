#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/UUID.h"
#include "mc/world/actor/player/SerializedSkinRef.h"

class SkinProcessingRequest {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::UUID         mPlayerId;
    ::SerializedSkinRef mSkin;
    ::std::string       mPlayFabId;
    uint                mRequestId;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SkinProcessingRequest(::mce::UUID, ::SerializedSkinRef, ::std::string, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SkinProcessingRequest();
    // NOLINTEND
};
