#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace mce { class MeshData; }
namespace mce { struct VertexLayout; }
// clang-format on

namespace mce::MeshGenUtil {

// functions
// NOLINTBEGIN
MCNAPI ::mce::VertexLayout findVertexLayout(::mce::MeshData const& data, bool splitStream);

#if defined(LL_PLAT_C)
MCNAPI void generateOldStyleRenderChunk(
    ::mce::MeshData const&     data,
    ::mce::VertexLayout const& format,
    uint64                     vertexCount,
    uint64                     indexSegmentSize,
    uint                       indexSize,
    ::std::vector<uchar>&      dataOut
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void generateOldStyleRenderChunk(
    ::mce::MeshData const&     data,
    ::mce::VertexLayout const& format,
    uint64 const               vertexCount,
    uint64 const               indexSegmentSize,
    uint const                 indexSize,
    ::std::vector<uchar>&      dataOut
);
#endif

#if defined(LL_PLAT_C)
MCNAPI void generateOldStyleTintedUIElement(
    ::mce::MeshData const&     data,
    ::mce::VertexLayout const& format,
    uint64                     vertexCount,
    uint64                     indexSegmentSize,
    uint                       indexSize,
    ::std::vector<uchar>&      dataOut
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void generateOldStyleTintedUIElement(
    ::mce::MeshData const&     data,
    ::mce::VertexLayout const& format,
    uint64 const               vertexCount,
    uint64 const               indexSegmentSize,
    uint const                 indexSize,
    ::std::vector<uchar>&      dataOut
);
#endif

#if defined(LL_PLAT_C)
MCNAPI void generateOldStyleUIElement(
    ::mce::MeshData const&     data,
    ::mce::VertexLayout const& format,
    uint64                     vertexCount,
    uint64                     indexSegmentSize,
    uint                       indexSize,
    ::std::vector<uchar>&      dataOut
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void generateOldStyleUIElement(
    ::mce::MeshData const&     data,
    ::mce::VertexLayout const& format,
    uint64 const               vertexCount,
    uint64 const               indexSegmentSize,
    uint const                 indexSize,
    ::std::vector<uchar>&      dataOut
);
#endif

#if defined(LL_PLAT_C)
MCAPI void generateOldStyleVertexBufferData(
    ::mce::MeshData const&                      data,
    ::mce::VertexLayout const&                  layout,
    ::std::vector<uchar>&                       dataOut,
    uint&                                       indexSize,
    ::std::optional<::gsl::span<::glm::mat4x4>> bones,
    ::std::optional<::gsl::span<::glm::mat4x4>> previousBones
);

MCNAPI void normalizeVerticesToOrthogonalFrame(
    ::mce::MeshData&   meshData,
    uint               startingVertexIndex,
    ::glm::vec2 const& frameMin,
    ::glm::vec2 const& frameMax,
    float              zOffset,
    bool               downscaleOnly
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void normalizeVerticesToOrthogonalFrame(
    ::mce::MeshData&   meshData,
    uint               startingVertexIndex,
    ::glm::vec2 const& frameMin,
    ::glm::vec2 const& frameMax,
    float const        zOffset,
    bool               downscaleOnly
);

MCNAPI void generateOldStyleVertexBufferData(
    ::mce::MeshData const&                            data,
    ::mce::VertexLayout const&                        layout,
    ::std::vector<uchar>&                             dataOut,
    uint&                                             indexSize,
    ::std::optional<::gsl::span<::glm::mat4x4>> const bones,
    ::std::optional<::gsl::span<::glm::mat4x4>> const previousBones
);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::glm::mat4x4 const& DEFAULT_BONE_TRANSFORM();

MCNAPI ::glm::vec4 const& DEFAULT_NORMAL();

MCNAPI ::glm::vec3 const& DEFAULT_POSITION();
// NOLINTEND

} // namespace mce::MeshGenUtil
