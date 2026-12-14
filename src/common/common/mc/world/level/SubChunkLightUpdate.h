#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/common/Brightness.h"
#include "mc/world/level/SubChunkBlockPos.h"

struct SubChunkLightUpdate {
public:
    // member variables
    // NOLINTBEGIN
    ::SubChunkBlockPos mPos;
    ::Brightness       mOldBrightness;
    ::Brightness       mNewBrightness;
    ::Brightness       mOldAbsorption;
    ::Brightness       mNewAbsorption;
    bool               mIsSkyLight;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SubChunkLightUpdate() = default;

    SubChunkLightUpdate(::SubChunkBlockPos const&, ::Brightness, ::Brightness, ::Brightness, ::Brightness, bool);
    // NOLINTEND
};
