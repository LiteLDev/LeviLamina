#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bgfx {

struct DxbcBuiltin {
public:
    // DxbcBuiltin inner types define
    enum class Enum : int {
        Undefined                   = 0,
        Position                    = 1,
        ClipDistance                = 2,
        CullDistance                = 3,
        RenderTargetArrayIndex      = 4,
        ViewportArrayIndex          = 5,
        VertexId                    = 6,
        PrimitiveId                 = 7,
        InstanceId                  = 8,
        IsFrontFace                 = 9,
        SampleIndex                 = 10,
        FinalQuadUEq0EdgeTessFactor = 11,
        FinalQuadVEq0EdgeTessFactor = 12,
        FinalQuadUEq1EdgeTessFactor = 13,
        FinalQuadVEq1EdgeTessFactor = 14,
        FinalQuadUInsideTessFactor  = 15,
        FinalQuadVInsideTessFactor  = 16,
        FinalTriUEq0EdgeTessFactor  = 17,
        FinalTriVEq0EdgeTessFactor  = 18,
        FinalTriWEq0EdgeTessFactor  = 19,
        FinalTriInsideTessFactor    = 20,
        FinalLineDetailTessFactor   = 21,
        FinalLineDensityTessFactor  = 22,
        Target                      = 64,
        Depth                       = 65,
        Coverage                    = 66,
        DepthGreaterEqual           = 67,
        DepthLessEqual              = 68,
        StencilRef                  = 69,
        InnerCoverage               = 70,
    };
};

} // namespace bgfx
