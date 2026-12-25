#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/bgfx/RendererContextD3D12.h"

namespace bgfx::d3d12rtx {

struct alignas(16) RendererContextD3D12RTX : public ::bgfx::d3d12::RendererContextD3D12 {
public:
    // RendererContextD3D12RTX inner types declare
    // clang-format off
    struct BLASGeometryIrradianceCacheInfo;
    struct FaceIrradianceCacheUpdateChunk;
    struct GlobalDescTableType;
    struct ObjectInstance;
    struct PreBlasSkinningRequest;
    struct PrepareGeometryContext;
    struct VertexIrradianceCacheUpdateChunk;
    struct float3x4;
    // clang-format on

    // RendererContextD3D12RTX inner types define
    enum class RayTraceBuffers : uint {
        LightsBuffer                            = 0,
        ReducedLightsBuffer                     = 1,
        TemporallyStableLightsBuffer            = 2,
        VertexIrradianceCacheUpdateChunksBuffer = 3,
        FaceIrradianceCacheUpdateChunksBuffer   = 4,
        IncidentLightMeterBuffer                = 5,
        PBRTextureDataShaderBuffer              = 6,
        CheckerboardActionsShaderBuffer         = 7,
        RefractionIndicesShaderBuffer           = 8,
        RTShaderBindingTable                    = 9,
        FaceDataBuffers                         = 10,
        FaceDataBuffersEnd                      = 4105,
        VertexIrradianceCacheBuffers            = 4106,
        VertexIrradianceCacheBuffersEnd         = 8201,
        FaceIrradianceCacheBuffers              = 8202,
        FaceIrradianceCacheBuffersEnd           = 12297,
        FaceUVBuffers                           = 12298,
        FaceUVBuffersEnd                        = 16393,
        ObjectInstancesShaderBuffers            = 16394,
        ObjectInstancesShaderBuffersEnd         = 16395,
        VisibleBLASesGPU                        = 16396,
        VisibleBLASesCPU                        = 16397,
        Count                                   = 16398,
    };

    enum class RayTracingTextures : uint {
        VolumetricInscatterTexture0           = 0,
        VolumetricInscatterTexture1           = 1,
        ResolvedVolumetricInscatterTexture    = 2,
        ResolvedVolumetricTransmissionTexture = 3,
        VolumetricGIInscatterTexture0         = 4,
        VolumetricGIInscatterTexture1         = 5,
        ResolvedVolumetricGIInscatterTexture  = 6,
        Count                                 = 7,
    };

    struct BLASGeometryIrradianceCacheInfo {};

    struct FaceIrradianceCacheUpdateChunk {};

    struct GlobalDescTableType {};

    struct ObjectInstance {};

    struct PreBlasSkinningRequest {};

    struct PrepareGeometryContext {};

    struct VertexIrradianceCacheUpdateChunk {};

    struct float3x4 {};
};

} // namespace bgfx::d3d12rtx
