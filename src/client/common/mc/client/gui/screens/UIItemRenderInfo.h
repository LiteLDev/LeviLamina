#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct UIItemRenderInfo {
public:
    // UIItemRenderInfo inner types define
    enum class Flags : uchar {
        Default          = 0,
        NeedsDepth       = 1 << 0,
        DoubleSidedAlpha = 1 << 1,
        SingleSidedAlpha = 1 << 2,
        Blend            = 1 << 3,
    };

public:
    // member variables
    // NOLINTBEGIN
    uchar info;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit UIItemRenderInfo(uchar const);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UIItemRenderInfo();
    // NOLINTEND
};
