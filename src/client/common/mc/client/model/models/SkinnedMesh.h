#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/minecraft_renderer/game/ShadowContext.h"
#include "mc/deps/minecraft_renderer/renderer/Mesh.h"

// auto generated forward declare list
// clang-format off
class BaseActorRenderContext;
class ClientPBRTextureData;
class MaterialVariants;
class ModelPart;
class RenderController;
class ScreenContext;
class SortedMeshDrawList;
namespace dragon { struct RenderMetadata; }
struct MERSUniformData;
// clang-format on

class SkinnedMesh {
public:
    // member variables
    // NOLINTBEGIN
    bool                                  mShouldDrawThisFrame;
    ::std::vector<::ModelPart*>           mSkinnedParts;
    ::mce::Mesh                           mSkinnedMeshQuads;
    ::mce::Mesh                           mSkinnedMeshTris;
    ::std::vector<::glm::mat4x4>          mBoneMatrices;
    ::std::vector<::glm::mat4x4>          mPreviousBoneMatrices;
    ::std::pair<::glm::vec3, ::glm::vec3> mBounds;
    int                                   mVertexCount;
    int                                   mTotalVertices;
    bool                                  mUseBones;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI SkinnedMesh();
#endif

    MCNAPI ~SkinnedMesh();

    MCNAPI void
    constructMesh(::BaseActorRenderContext& baseActorRenderContext, ::MaterialVariants const& defaultMaterialVariants);

    MCNAPI void constructMesh(::ScreenContext& screenContext);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void draw(
        ::ScreenContext&                          screenContext,
        ::dragon::RenderMetadata const&           renderMetadata,
        ::RenderController const*                 renderController,
        uint                                      subRenderLayerIndex,
        ::MaterialVariants const&                 materialVariants,
        ::ClientPBRTextureData const&             textureData,
        ::SortedMeshDrawList*                     sortedMeshDrawList,
        ::std::optional<::glm::mat4x4> const&     previousActorTransform,
        ::std::optional<::MERSUniformData> const& mersUniforms,
        ::ShadowContext                           shadowContext,
        bool                                      isDitheringEnabled
    );

#if defined(LL_PLAT_A)
    MCNAPI ::mce::Mesh const& getMesh() const;
#endif

    MCNAPI ::SkinnedMesh& operator=(::SkinnedMesh&&);

#if defined(LL_PLAT_A)
    MCNAPI void setMesh(::mce::Mesh&& mesh);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    SkinnedMesh() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SkinnedMesh& operator=(SkinnedMesh const&);
    SkinnedMesh(SkinnedMesh const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
