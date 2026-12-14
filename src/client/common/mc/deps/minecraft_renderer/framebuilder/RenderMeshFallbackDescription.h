#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Color.h"
#include "mc/deps/minecraft_renderer/framebuilder/dragon/RenderMetadata.h"
#include "mc/deps/minecraft_renderer/renderer/MaterialPtr.h"

// auto generated forward declare list
// clang-format off
namespace mce { class GlobalConstantBuffers; }
namespace mce { class Mesh; }
namespace mce { class MeshContext; }
namespace mce { struct ServerTexture; }
// clang-format on

namespace mce::framebuilder {

struct RenderMeshFallbackDescription {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::Mesh const&                    mMesh;
    ::ll::UntypedStorage<8, 136>          mTextures;
    ::glm::mat4x4                         mWorldMatrix;
    ::glm::vec3                           mSortOrigin;
    bool                                  mIsUI;
    bool                                  mIsDrawingFirstPersonObjects;
    bool                                  mIsDrawingPersistentUIElement;
    bool                                  mIsDrawingMovingBlock;
    bool                                  mIsDitheringEnabled;
    ::mce::Color                          mCurrentColorUniform;
    ::mce::Color                          mDarkenUniform;
    ::mce::MaterialPtr                    mOldMat;
    ::mce::GlobalConstantBuffers const&   mConstants;
    ::glm::vec4                           mUVAnim;
    float                                 mHudOpacity;
    float                                 mAlphaMaskedTint;
    ::ll::UntypedStorage<4, 28>           mFog;
    ::std::optional<::glm::vec4>          mClipRegion;
    ushort const                          mViewId;
    ::dragon::RenderMetadata const        mRenderMetadata;
    ::std::pair<::glm::vec3, ::glm::vec3> mBoundingVolume;
    ::std::pair<::glm::vec2, ::glm::vec2> mUVExtent;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI RenderMeshFallbackDescription(
        ::mce::MeshContext&                          context,
        ::mce::Mesh const&                           mesh,
        ::glm::mat4x4 const&                         worldMatrix,
        ::mce::MaterialPtr const&                    oldMat,
        ::gsl::span<::mce::ServerTexture>            textures,
        ::glm::vec3 const&                           sortOrigin,
        bool                                         isUI,
        bool                                         isDrawingFirstPersonObjects,
        bool                                         isDrawingMovingBlock,
        bool                                         isDitheringEnabled,
        ::mce::GlobalConstantBuffers const&          globalConstantBuffers,
        ushort const&                                viewId,
        ::std::optional<::glm::vec4> const&          clipRegion,
        ::dragon::RenderMetadata const&              renderMetadata,
        ::std::pair<::glm::vec3, ::glm::vec3> const& boundingVolume
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI RenderMeshFallbackDescription(
        ::mce::MeshContext&                          context,
        ::mce::Mesh const&                           mesh,
        ::glm::mat4x4 const&                         worldMatrix,
        ::mce::MaterialPtr const&                    oldMat,
        ::gsl::span<::mce::ServerTexture> const      textures,
        ::glm::vec3 const&                           sortOrigin,
        bool const                                   isUI,
        bool const                                   isDrawingFirstPersonObjects,
        bool const                                   isDrawingMovingBlock,
        bool const                                   isDitheringEnabled,
        ::mce::GlobalConstantBuffers const&          globalConstantBuffers,
        ushort const&                                viewId,
        ::std::optional<::glm::vec4> const&          clipRegion,
        ::dragon::RenderMetadata const&              renderMetadata,
        ::std::pair<::glm::vec3, ::glm::vec3> const& boundingVolume
    );

    MCNAPI ~RenderMeshFallbackDescription();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    RenderMeshFallbackDescription& operator=(RenderMeshFallbackDescription const&);
    RenderMeshFallbackDescription();
#endif

#if defined(LL_PLAT_A)
    RenderMeshFallbackDescription& operator=(RenderMeshFallbackDescription const&);
    RenderMeshFallbackDescription();
    RenderMeshFallbackDescription(RenderMeshFallbackDescription const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::mce::MeshContext&                          context,
        ::mce::Mesh const&                           mesh,
        ::glm::mat4x4 const&                         worldMatrix,
        ::mce::MaterialPtr const&                    oldMat,
        ::gsl::span<::mce::ServerTexture>            textures,
        ::glm::vec3 const&                           sortOrigin,
        bool                                         isUI,
        bool                                         isDrawingFirstPersonObjects,
        bool                                         isDrawingMovingBlock,
        bool                                         isDitheringEnabled,
        ::mce::GlobalConstantBuffers const&          globalConstantBuffers,
        ushort const&                                viewId,
        ::std::optional<::glm::vec4> const&          clipRegion,
        ::dragon::RenderMetadata const&              renderMetadata,
        ::std::pair<::glm::vec3, ::glm::vec3> const& boundingVolume
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::mce::MeshContext&                          context,
        ::mce::Mesh const&                           mesh,
        ::glm::mat4x4 const&                         worldMatrix,
        ::mce::MaterialPtr const&                    oldMat,
        ::gsl::span<::mce::ServerTexture> const      textures,
        ::glm::vec3 const&                           sortOrigin,
        bool const                                   isUI,
        bool const                                   isDrawingFirstPersonObjects,
        bool const                                   isDrawingMovingBlock,
        bool const                                   isDitheringEnabled,
        ::mce::GlobalConstantBuffers const&          globalConstantBuffers,
        ushort const&                                viewId,
        ::std::optional<::glm::vec4> const&          clipRegion,
        ::dragon::RenderMetadata const&              renderMetadata,
        ::std::pair<::glm::vec3, ::glm::vec3> const& boundingVolume
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace mce::framebuilder
