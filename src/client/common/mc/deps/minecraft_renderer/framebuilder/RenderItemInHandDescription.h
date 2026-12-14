#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/minecraft_renderer/framebuilder/dragon/RenderMetadata.h"
#include "mc/deps/minecraft_renderer/game/ItemContextFlags.h"
#include "mc/deps/minecraft_renderer/renderer/MaterialPtr.h"

// auto generated forward declare list
// clang-format off
class ItemRenderCall;
namespace mce { class GlobalConstantBuffers; }
namespace mce { class Mesh; }
namespace mce { struct ServerTexture; }
// clang-format on

namespace mce::framebuilder {

struct RenderItemInHandDescription {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::Mesh const&                    mMesh;
    ::ll::UntypedStorage<8, 16>           mTexture;
    ::ll::UntypedStorage<8, 16>           mGlintTexture;
    ::mce::MaterialPtr                    mMaterial;
    ::glm::mat4x4                         mWorldMatrix;
    ::ItemContextFlags                    mItemContextFlags;
    bool                                  mIsInUIPass;
    bool                                  mNeedsBlending;
    bool                                  mNeedsAlphaTest;
    bool                                  mAlphaMaskedTint;
    bool                                  mIsDitheringEnabled;
    ::glm::vec4                           mGlintColor;
    ::glm::vec4                           mOverlayColor;
    ::glm::vec4                           mChangeColor;
    ::glm::vec4                           mMultiplicativeTintColor;
    ::glm::vec4                           mTileLightColor;
    ::glm::vec2                           mTileLightIntensity;
    ::glm::vec4                           mBlockLightColor;
    ::ll::UntypedStorage<4, 28>           mFog;
    ::glm::vec2                           mUVOffset;
    ::glm::vec2                           mUVRotation;
    ::glm::vec2                           mUVScale;
    ushort const                          mViewId;
    ::dragon::RenderMetadata const        mRenderMetadata;
    ::std::pair<::glm::vec3, ::glm::vec3> mBoundingVolume;
    ::std::pair<::glm::vec2, ::glm::vec2> mUVExtent;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI RenderItemInHandDescription(
        ::ItemRenderCall const&             renderObject,
        ::ItemContextFlags const&           itemFlags,
        ::mce::MaterialPtr const&           material,
        ::mce::ServerTexture const&         glintTexture,
        ::glm::mat4x4 const&                worldMatrix,
        bool                                isDrawingUI,
        ::mce::GlobalConstantBuffers const& globalConstantBuffers,
        ushort                              viewId,
        ::dragon::RenderMetadata const&     renderMetadata,
        bool                                isDitheringEnabled
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI RenderItemInHandDescription(
        ::ItemRenderCall const&             renderObject,
        ::ItemContextFlags const&           itemFlags,
        ::mce::MaterialPtr const&           material,
        ::mce::ServerTexture const&         glintTexture,
        ::glm::mat4x4 const&                worldMatrix,
        bool const                          isDrawingUI,
        ::mce::GlobalConstantBuffers const& globalConstantBuffers,
        ushort const                        viewId,
        ::dragon::RenderMetadata const&     renderMetadata,
        bool const                          isDitheringEnabled
    );

    MCNAPI ~RenderItemInHandDescription();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    RenderItemInHandDescription& operator=(RenderItemInHandDescription const&);
    RenderItemInHandDescription();
#endif

#if defined(LL_PLAT_A)
    RenderItemInHandDescription& operator=(RenderItemInHandDescription const&);
    RenderItemInHandDescription();
    RenderItemInHandDescription(RenderItemInHandDescription const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::ItemRenderCall const&             renderObject,
        ::ItemContextFlags const&           itemFlags,
        ::mce::MaterialPtr const&           material,
        ::mce::ServerTexture const&         glintTexture,
        ::glm::mat4x4 const&                worldMatrix,
        bool                                isDrawingUI,
        ::mce::GlobalConstantBuffers const& globalConstantBuffers,
        ushort                              viewId,
        ::dragon::RenderMetadata const&     renderMetadata,
        bool                                isDitheringEnabled
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::ItemRenderCall const&             renderObject,
        ::ItemContextFlags const&           itemFlags,
        ::mce::MaterialPtr const&           material,
        ::mce::ServerTexture const&         glintTexture,
        ::glm::mat4x4 const&                worldMatrix,
        bool const                          isDrawingUI,
        ::mce::GlobalConstantBuffers const& globalConstantBuffers,
        ushort const                        viewId,
        ::dragon::RenderMetadata const&     renderMetadata,
        bool const                          isDitheringEnabled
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
