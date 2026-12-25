#pragma once

#include "mc/_HeaderOutputPredefine.h"

class SubChunkBrightnessStorage {
public:
    // SubChunkBrightnessStorage inner types declare
    // clang-format off
    struct LightPair;
    // clang-format on

    // SubChunkBrightnessStorage inner types define
    struct LightPair {
    public:
        // member variables
        // NOLINTBEGIN
        union {
            struct {
                uchar blockLight : 4;
                uchar skyLight   : 4;
            };
            uchar raw;
        };
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        LightPair() = default;

        explicit LightPair(uchar);
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::array<uchar, 2048> mLightValues;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SubChunkBrightnessStorage() = default;
    // NOLINTEND
};
