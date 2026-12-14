#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bgfx::d3d12rtx {

enum class RTRayTracingShader : int {
    PrimaryCheckerboard                = 0,
    SunShadow                          = 1,
    Refraction                         = 2,
    DiffuseCombined                    = 3,
    Specular                           = 4,
    ExplicitLightSampling              = 5,
    PathTracing                        = 6,
    UpdateVertexIrradianceCache        = 7,
    UpdateFaceIrradianceCache          = 8,
    CalculateInscatter                 = 9,
    CalculateGIInscatter               = 10,
    IncidentLightMeter                 = 11,
    AdaptiveDenoiserCalculateGradients = 12,
    AdaptiveDenoiserGenerateReference  = 13,
    Count                              = 14,
};

}
