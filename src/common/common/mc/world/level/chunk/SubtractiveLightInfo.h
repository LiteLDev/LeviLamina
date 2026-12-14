#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/common/Brightness.h"
#include "mc/world/level/chunk/SubChunkLightIndex.h"

struct SubtractiveLightInfo {
public:
    // member variables
    // NOLINTBEGIN
    union {
        struct {
            ::SubChunkLightIndex mCoordIndex;
            ::Brightness         mOldBrightness;
        };
        uint64 mData;
    };
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SubtractiveLightInfo() = default;

    SubtractiveLightInfo(::SubChunkLightIndex, ::Brightness const);

    SubtractiveLightInfo(::SubtractiveLightInfo const&) = default;

    ::SubtractiveLightInfo& operator=(::SubtractiveLightInfo const&) = default;
    // NOLINTEND
};
