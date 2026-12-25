#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/model/Geometry.h"
#include "mc/client/model/geom/TextureOffset.h"
#include "mc/client/renderer/controller/RenderController.h"
#include "mc/deps/core/math/Vec2.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/core/string/HashedString.h"
#include "mc/platform/brstd/flat_map.h"
#include "mc/util/molang/ExpressionNode.h"
#include "mc/world/actor/animation/BoneAnimationRelativeMode.h"
#include "mc/world/phys/AABB.h"

// auto generated forward declare list
// clang-format off
class ActorResourceDefinition;
class BoneOrientation;
class Cube;
class DataDrivenGeometry;
class GeometryPtr;
#if defined(LL_PLAT_A)
class MaterialVariants;
#endif
class Matrix;
class MinecraftGameplayGraphicsResources;
class Model;
class ModelPartLocator;
class RenderParams;
class ScreenContext;
class Tessellator;
namespace mce { class Color; }
namespace mce { class MaterialPtr; }
// clang-format on

class ModelPart {
public:
    // ModelPart inner types declare
    // clang-format off
    struct TextureMesh;
    // clang-format on

    // ModelPart inner types define
    struct TextureMesh {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_SC(24, 32)> mUnkab2649;
        ::ll::UntypedStorage<8, LL_PLATVAL_SC(48, 56)> mUnk9ecfa5;
        ::ll::UntypedStorage<4, 12>                    mUnkf9b879;
        ::ll::UntypedStorage<4, 12>                    mUnkfd76aa;
        ::ll::UntypedStorage<4, 12>                    mUnk734730;
        ::ll::UntypedStorage<4, 12>                    mUnkd1e644;
        ::ll::UntypedStorage<1, 1>                     mUnka93767;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI TextureMesh(::ModelPart::TextureMesh const&);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        TextureMesh& operator=(TextureMesh const&);
        TextureMesh();
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI void* $constructor(::ModelPart::TextureMesh const&);
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::HashedString                          mName;
    ::Vec3                                  mPos;
    ::Vec3                                  mOffset;
    ::Vec3                                  mRot;
    ::Vec3                                  mScale;
    ::Vec3                                  mWorldPos;
    ::AABB                                  mAABB;
    int                                     mGroupIndex;
    int                                     mPartIndex;
    int                                     mMeshIndex;
    int                                     mBoneOrientationIndex;
    ::std::vector<::ModelPartLocator>       mLocators;
    ::ExpressionNode                        mBinding;
    ::BoneAnimationRelativeMode             mRotationRelativeMode;
    bool                                    mDebug;
    int const                               IndexNotSet;
    bool                                    mMirror;
    bool                                    mVisible;
    int                                     mSkinnedMeshGroupIdentifier;
    ::std::vector<::Cube>                   mCubes;
    ::std::vector<::ModelPart::TextureMesh> mTextureMeshes;
    ::Geometry::NodePolyMesh                mPolyMesh;
    ::ModelPart*                            mParent;
    ::std::vector<::ModelPart*>             mChildren;
    ::Vec2                                  mTexSize;
    ::TextureOffset                         mTexOffs;
    bool                                    mNeverRender;
    ::Vec3                                  mOriginPos;
    bool                                    mHasColor;
    bool                                    mMaterialExpressionsNeedColorVertexFormatField;
    ::brstd::flat_map<
        ::RenderController const*,
        ::ExpressionNode,
        ::std::less<::RenderController const*>,
        ::std::vector<::RenderController const*>,
        ::std::vector<::ExpressionNode>>
                                                                      mIsVisibleMap;
    ::std::unordered_map<::RenderController const*, ::ExpressionNode> mMaterialExpressionMap;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ModelPart(::ModelPart&& rhs);

    LL_PLATVAL_SC(MCNAPI, MCAPI) ModelPart(int xTexOffs, int yTexOffs, int texWidth, int texHeight);

    LL_PLATVAL_SC(MCNAPI, MCAPI) ~ModelPart();

#if defined(LL_PLAT_C)
    MCNAPI void _copyBoneMatricesToSkinnedMeshes(
        ::RenderParams&                      renderParams,
        ::gsl::span<::BoneOrientation const> boneOrientations,
        ::RenderController const*            renderControllerId,
        ::DataDrivenGeometry&                geo,
        bool                                 deferred
    );
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void addBox(::Vec3 const& point0, ::Vec3 const& extents, bool mirror, float g, ::mce::Color const& color);

#if defined(LL_PLAT_A)
    MCNAPI ::ModelPart&
    addBoxMapTex(::Vec3 const& point0, ::Vec3 const& extents, ::TextureOffset const& inTexOffset, bool mirror, float g);

    MCNAPI void addChild(::ModelPart* child);

    MCNAPI void assignPartToGroup(::Model& model, bool forceToUniqueGroup);
#endif

    MCNAPI void assignPartToGroup(::Model& model, bool forceToUniqueGroup, ::DataDrivenGeometry* owningGeometry);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void compileCubes(::Tessellator& tessellator);

    MCNAPI void compileQuads(::MinecraftGameplayGraphicsResources& gameplayResources, ::Tessellator& tessellator);

    MCNAPI void compileTris(::Tessellator& tessellator);

#if defined(LL_PLAT_C)
    MCNAPI void copyBoneMatricesToActor(
        ::RenderParams&                      renderParams,
        ::gsl::span<::BoneOrientation const> boneOrientations,
        ::RenderController const*            renderControllerId,
        ::DataDrivenGeometry&                geo
    );

    MCNAPI void copyBoneMatricesToSkinnedMeshes(
        ::RenderParams&                      renderParams,
        ::gsl::span<::BoneOrientation const> boneOrientations,
        ::RenderController const*            renderControllerId,
        ::DataDrivenGeometry&                geo
    );
#endif

    MCNAPI void expandAABB(::AABB& bb) const;

#if defined(LL_PLAT_A)
    MCNAPI void expandAABBWithCompiledGeometry(::AABB& bb) const;

    MCNAPI bool getNeverRender() const;

    MCNAPI ::Vec3 const& getOrigin() const;

    MCNAPI ::ModelPart* getParent() const;

    MCNAPI void getPolyCounts(int& triVertexCount, int& quadVertexCount);

    MCNAPI void getTotalPolyCounts(uint64& triVertexCount, uint64& quadVertexCount) const;

    MCNAPI bool hasGeometry() const;
#endif

    MCNAPI bool isVisible(::RenderParams& renderParams, ::RenderController const* renderControllerId) const;

#if defined(LL_PLAT_C)
    MCAPI bool load(::GeometryPtr source, ::std::string_view nodeName, ::ModelPart* parentPart);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool load(::GeometryPtr const source, ::std::string_view nodeName, ::ModelPart* parentPart);
#endif

#if defined(LL_PLAT_C)
    MCNAPI bool load(
        ::std::shared_ptr<::ActorResourceDefinition> resourceDefinition,
        ::GeometryPtr                                source,
        ::std::string_view                           nodeName,
        ::ModelPart*                                 parentPart
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool load(
        ::std::shared_ptr<::ActorResourceDefinition> const resourceDefinition,
        ::GeometryPtr const                                source,
        ::std::string_view                                 nodeName,
        ::ModelPart*                                       parentPart
    );
#endif

    MCNAPI void loadBoxes(
        ::Vec3 const&                         newPivot,
        ::Vec3 const&                         offset,
        ::std::vector<::Geometry::Box> const& boxes,
        ::Vec3 const&                         bindPoseRotation
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void loadPolyMesh(
        ::Vec3 const&                   newPivot,
        ::Vec3 const&                   bindPoseRotation,
        ::Geometry::NodePolyMesh const& sourceMesh
    );

#if defined(LL_PLAT_A)
    MCNAPI void loadPos(::Vec3 const& newPivot, ::ModelPart* parentPart, bool pivotSubtractsParentPivot);
#endif

#if defined(LL_PLAT_C)
    MCNAPI bool loadWithOrientation(
        ::std::shared_ptr<::ActorResourceDefinition> resourceDefinition,
        ::GeometryPtr                                source,
        ::std::string_view                           nodeName,
        ::Vec3 const&                                basePos,
        ::Vec3 const&                                pivot,
        ::ModelPart*                                 parentPart
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool loadWithOrientation(
        ::std::shared_ptr<::ActorResourceDefinition> const resourceDefinition,
        ::GeometryPtr const                                source,
        ::std::string_view                                 nodeName,
        ::Vec3 const&                                      basePos,
        ::Vec3 const&                                      pivot,
        ::ModelPart*                                       parentPart
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI bool loadWithOrientation_(
        ::GeometryPtr      source,
        ::std::string_view nodeName,
        ::Vec3 const&      basePos,
        ::Vec3 const&      pivot,
        ::ModelPart*       parentPart
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool loadWithOrientation_(
        ::GeometryPtr const source,
        ::std::string_view  nodeName,
        ::Vec3 const&       basePos,
        ::Vec3 const&       pivot,
        ::ModelPart*        parentPart
    );

    MCNAPI bool needsColourVertexFormatField(::MaterialVariants const& defaultMaterialVariants) const;
#endif

    MCNAPI uint64 numCubes() const;

    MCNAPI ::ModelPart& operator=(::ModelPart&& rhs);

    MCNAPI void render(
        ::ScreenContext& screenContext,
        ::Model&         model,
        float            scale,
        bool             hideParentBodyPart,
        uint             count,
        ::Matrix         boneToEntitySpaceMatrix
    );

    MCNAPI void renderAtPosition(
        ::ScreenContext& screenContext,
        ::Model&         model,
        ::Vec3 const&    position,
        float            scale,
        bool             hideParentBodyPart,
        uint             count,
        ::Matrix         boneToEntitySpaceMatrix
    );

    MCNAPI void reset();

#if defined(LL_PLAT_A)
    MCNAPI void setModelPartMaterial(
        ::ExpressionNode const&   materialExpression,
        ::RenderController const* renderControllerId,
        bool                      needsColor
    );
#endif

    MCNAPI void setModelPartMaterial(::mce::MaterialPtr const& mat, ::RenderController const* renderControllerId);

#if defined(LL_PLAT_A)
    MCNAPI void setOffset(::Vec3 const& offset);

    MCNAPI void setOrigin(::Vec3 const& origin);

    MCNAPI void setPos(::Vec3 const& inPos);

    MCNAPI ::ModelPart& setTexSize(int xs, int ys);

    MCNAPI void setVisibility(::ExpressionNode const& visibility, ::RenderController const* renderControllerId);

    MCNAPI void setVisible(bool isVisible);
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) void translateTo(::Matrix& mv, float scale);

#if defined(LL_PLAT_A)
    MCNAPI void _copyBoneMatricesToSkinnedMeshes(
        ::RenderParams&                      renderParams,
        ::gsl::span<::BoneOrientation const> boneOrientations,
        ::RenderController const*            renderControllerId,
        ::DataDrivenGeometry&                geo,
        bool                                 deferred
    );

    MCNAPI void copyBoneMatricesToActor(
        ::RenderParams&                      renderParams,
        ::gsl::span<::BoneOrientation const> boneOrientations,
        ::RenderController const*            renderControllerId,
        ::DataDrivenGeometry&                geo
    );

    MCNAPI void copyBoneMatricesToSkinnedMeshes(
        ::RenderParams&                      renderParams,
        ::gsl::span<::BoneOrientation const> boneOrientations,
        ::RenderController const*            renderControllerId,
        ::DataDrivenGeometry&                geo
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ModelPart& operator=(ModelPart const&);
    ModelPart();
    ModelPart(ModelPart const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ModelPart&& rhs);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void* $constructor(int xTexOffs, int yTexOffs, int texWidth, int texHeight);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void $destructor();
    // NOLINTEND
};
