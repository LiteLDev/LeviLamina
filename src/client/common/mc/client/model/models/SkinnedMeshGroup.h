#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/controller/RenderController.h"

// auto generated forward declare list
// clang-format off
class ClientPBRTextureData;
class ExpressionNode;
class MaterialVariants;
class Matrix;
class ModelPart;
class RenderParams;
class ScreenContext;
class SkinnedMesh;
namespace dragon { struct RenderMetadata; }
struct MERSUniformData;
// clang-format on

class SkinnedMeshGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::RenderController const*, ::ExpressionNode> mMaterialExpressionMap;
    bool                                                              mShouldDrawThisFrame;
    bool                                                              mIsUniqueGroup;
    int                                                               mSkinnedMeshGroupIdentifier;
    ::std::vector<::std::shared_ptr<::SkinnedMesh>>                   mSkinnedMeshes;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SkinnedMeshGroup(
        ::ModelPart& modelPart,
        int          skinnedMeshGroupIdentifier,
        bool         isUniqueGroup,
        uint64       skinnedMeshGroupIndex
    );

    MCNAPI ~SkinnedMeshGroup();

#if defined(LL_PLAT_A)
    MCNAPI bool canRegisterPart(::ModelPart const& modelPart, int skinnedMeshGroupIdentifier) const;
#endif

    MCNAPI void copyBoneMatrixToSkinnedMesh(
        int                                                       meshIndex,
        int                                                       partIndex,
        bool                                                      isVisible,
        ::Matrix const&                                           matrix,
        int                                                       vertexCount,
        ::std::optional<::std::reference_wrapper<::Matrix const>> previousMatrix
    );

    MCNAPI void dataDrivenDraw(
        ::RenderParams&                            renderParams,
        ::dragon::RenderMetadata const&            renderMetadata,
        ::gsl::not_null<::RenderController const*> renderController,
        ::ClientPBRTextureData const&              textureData,
        ::std::optional<::MERSUniformData> const&  mersUniforms
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void draw(
        ::ScreenContext&                          screenContext,
        ::dragon::RenderMetadata const&           renderMetadata,
        ::MaterialVariants const&                 modelMaterialVariants,
        ::ClientPBRTextureData const&             textureData,
        ::std::optional<::MERSUniformData> const& mersUniforms
    );

    MCNAPI void registerPart(::ModelPart& part, int groupIndex);

#if defined(LL_PLAT_A)
    MCNAPI void setMaterialExpression(::RenderController const* renderControllerId, ::ExpressionNode const& expression);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SkinnedMeshGroup() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static uint64 getMaxBoneCount();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::ModelPart& modelPart,
        int          skinnedMeshGroupIdentifier,
        bool         isUniqueGroup,
        uint64       skinnedMeshGroupIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
