#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/block/BakedBlockLightType.h"
#include "mc/client/renderer/block/BlockTessellatorBlockInWorld.h"
#include "mc/client/renderer/block/BlockTessellatorCache.h"
#include "mc/client/renderer/block/block_geo_type/GeoTypeResolver.h"
#if defined(LL_PLAT_A)
#include "mc/client/renderer/block/block_geometry/Axis.h"
#endif
#include "mc/client/renderer/block/block_tessellator_custom_extra_data/Map.h"
#include "mc/client/renderer/texture/TextureUVCoordinateSet.h"
#include "mc/deps/core/math/Color.h"
#include "mc/deps/minecraft_renderer/renderer/MaterialPtr.h"
#include "mc/legacy/facing/Rotation.h"
#include "mc/world/Direction.h"
#include "mc/world/Flip.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/block/AnvilPart.h"
#include "mc/world/level/block/BlockRenderLayer.h"
#include "mc/world/level/block/BlockShape.h"
#include "mc/world/level/block/BrightnessPair.h"
#include "mc/world/phys/AABB.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BiomeTintCache;
#endif
class Block;
class BlockGraphics;
class BlockOccluder;
class BlockSource;
class BlockType;
class LightTexture;
class Material;
class Matrix;
class ScreenContext;
class Tessellator;
class Vec2;
class Vec3;
namespace mce { class Mesh; }
namespace mce { class TexturePtr; }
#if defined(LL_PLAT_A)
namespace mce { struct Radian; }
namespace mce::framebuilder { struct FrameLightingModelCapabilities; }
#endif
struct AirAndSimpleBlockBits;
struct OffscreenCaptureDescription;
template <typename T0> class buffer_span;
// clang-format on

class BlockTessellator {
public:
    // BlockTessellator inner types declare
    // clang-format off
    struct LocalRegistry;
    struct UVOverride;
    // clang-format on

    // BlockTessellator inner types define
    enum class BambooFenceSlatPieceType : int {
        LeftSidePiece  = 0,
        CenterPiece    = 1,
        RightSidePiece = 2,
    };

    enum class CrossTextureReverseSideMapping : bool {
        Mirrored = 0,
        Normal   = 1,
    };

    enum class CrossTextureWidth : bool {
        Normal = 0,
        Wide   = 1,
    };

    enum class FenceGatePieceType : int {
        Post                 = 0,
        ClosedInnerLeftPost  = 1,
        ClosedInnerRightPost = 2,
        Slat                 = 3,
        OpenedInnerLeftPost  = 4,
        OpenedInnerRightPost = 5,
    };

    struct LocalRegistry {
    public:
        // member variables
        // NOLINTBEGIN
        ::BlockType const* mFire;
        ::Block const*     mRedstoneTorch;
        ::Block const*     mUnlitRedstoneTorch;
        ::Block const*     mObsidian;
        // NOLINTEND
    };

    struct UVOverride {
    public:
        // member variables
        // NOLINTBEGIN
        ushort pbrTextureDataHandle;
        float  u0;
        float  u1;
        float  v0;
        float  v1;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    bool                                                              mRenderingExtra;
    bool                                                              mUseNormals;
    bool                                                              mTextureShiftEnabled;
    ::BlockSource*                                                    mRegion;
    ::ll::UntypedStorage<4, 8>                                        mLightingModelCapabilities;
    ::TextureUVCoordinateSet                                          mFixedTexture;
    bool                                                              mSupportsNewVertexFormat;
    bool                                                              mUseFixedTexture;
    bool                                                              mUseOccluder;
    bool                                                              _tmpUseRegion;
    bool                                                              mXFlipTexture;
    int                                                               mRenderingLayer;
    bool                                                              mRenderingGUI;
    bool                                                              mVersionPreTrailsAndTales;
    bool                                                              mUseFixedColor;
    ::std::array<::mce::Color, 6>                                     mFixedColors;
    bool                                                              mApplyAmbientOcclusion;
    ::BakedBlockLightType                                             mBakedLighting;
    bool                                                              mForExport;
    bool                                                              mUseCachedCalculation;
    ::mce::Color                                                      mAoColors[8];
    ::BrightnessPair                                                  mTc[4];
    ::std::array<::Flip, 6>                                           mFlipFace;
    ::std::array<::BlockTessellator::UVOverride, 6>                   mTextureOverride;
    ::Block const*                                                    mAmbientOcclusionCacheBlocks[125];
    ::mce::MaterialPtr                                                mItemMat;
    ::AABB                                                            mCurrentShapeBB;
    bool                                                              mCurrentShapeSet;
    ::Block const*                                                    mCurrentShapeBlock;
    ::BlockPos                                                        mCurrentShapeBlockPos;
    float                                                             mCurrentScale;
    ::std::unordered_map<uint, ::mce::Mesh>                           mBlockMeshes;
    ::std::unordered_map<::BlockTessellatorBlockInWorld, ::mce::Mesh> mInWorldBlockMeshes;
    ::BlockTessellatorCache                                           mBlockCache;
    ::std::function<::Block const&(::BlockPos const&)>                mCachedGetBlock;
    ::ll::UntypedStorage<8, 19288>                                    mBiomeWeights;
    ::std::optional<::mce::Color>                                     mColorOverride;
    bool                                                              mForceOpaque;
    ::BlockTessellatorCustomExtraData::Map                            mBlockExtraDataMap;
    ::BlockTessellator::LocalRegistry                                 mLocalRegistry;
    ::BlockGeoType::GeoTypeResolver                                   mGeoTypeResolver;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) explicit BlockTessellator(::BlockSource* level);

    LL_PLATVAL_SC(MCNAPI, MCAPI) ~BlockTessellator();

    LL_PLATVAL_SC(MCNAPI, MCAPI) void _flipAllFaces(::Facing::Rotation rotation);

    MCNAPI float _getLiquidOwnHeight(::BlockPos const& pos, ::Material const& material);

#if defined(LL_PLAT_C)
    MCNAPI ::TextureUVCoordinateSet const& _getTexture(
        ::BlockPos const&      pos,
        ::Block const&         block,
        uchar                  face,
        int                    forcedVariant,
        ::BlockGraphics const* graphicsHint
    ) const;
#endif

    MCNAPI void _modifyCurrentShapeAccordingToAttachmentDirection(::Direction::Type attachmentDir);

    MCNAPI void _preparePolyCross(::Tessellator& tessellator, ::BlockPos const& p, ::Block const& block);

#if defined(LL_PLAT_A)
    MCNAPI void _rotateVertsAroundPoint(
        ::std::array<::Vec3, 4>& vertices,
        ::Vec3 const&            rotationPoint,
        ::BlockGeometry::Axis    axis,
        ::mce::Radian            angle
    );
#endif

    MCNAPI void _setBambooFencePostTexture(::TextureUVCoordinateSet const& bambooFenceTex);

    MCNAPI void _setBambooFenceSlatTextureGui(
        ::TextureUVCoordinateSet const&              bambooFenceTex,
        ::BlockTessellator::BambooFenceSlatPieceType type
    );

    MCNAPI void _tessellateAllFaces(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& pos);

    MCNAPI void _tessellateBambooFenceGui(
        ::Tessellator&    tessellator,
        ::Block const&    block,
        ::BlockPos const& p,
        bool              isInventoryIcon,
        float             lightMultiplier,
        float             alphaMultiplier,
        float             c10,
        float             c2
    );

    MCNAPI void _tessellateBambooFenceSlatsInWorld(
        ::Tessellator&    tessellator,
        ::Block const&    block,
        ::BlockPos const& p,
        uchar             facing
    );

#if defined(LL_PLAT_C)
    MCNAPI bool _tessellateBlockInWorldFlat(
        ::Tessellator&      tessellator,
        ::Block const&      block,
        ::BlockPos const&   pos,
        ::mce::Color const& base,
        ::BlockOccluder*    occluder,
        ::std::bitset<6>    faces,
        int                 forcedVariant
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool _tessellateBlockInWorldFlat(
        ::Tessellator&         tessellator,
        ::Block const&         block,
        ::BlockPos const&      pos,
        ::mce::Color const&    base,
        ::BlockOccluder*       occluder,
        ::std::bitset<6> const faces,
        int                    forcedVariant
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI bool _tessellateBlockInWorldWithAmbienceOcclusion(
        ::Tessellator&      tessellator,
        ::Block const&      block,
        ::BlockPos          p,
        ::mce::Color const& base,
        ::BlockOccluder*    occluder,
        ::std::bitset<6>    faces,
        int                 forcedVariant
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool _tessellateBlockInWorldWithAmbienceOcclusion(
        ::Tessellator&         tessellator,
        ::Block const&         block,
        ::BlockPos             p,
        ::mce::Color const&    base,
        ::BlockOccluder*       occluder,
        ::std::bitset<6> const faces,
        int                    forcedVariant
    );
#endif

    MCNAPI void _tessellateCalibratedSculkSensorAmethystCrystalInWorld(
        ::Tessellator&    tessellator,
        ::Block const&    block,
        ::BlockPos const& p
    );

    MCNAPI void _tessellateFenceGateGui(
        ::Tessellator&    tessellator,
        ::Block const&    block,
        ::BlockPos const& p,
        bool              isInventoryIcon,
        float             lightMultiplier,
        float             alphaMultiplier,
        float             c10,
        float             c2
    );

    MCNAPI void _tessellateForInventory(
        ::Tessellator&    tessellator,
        ::Block const&    block,
        ::BlockPos const& pos,
        float             lightMultiplier,
        float             alphaMultiplier,
        float             c10,
        float             c2
    );

    MCNAPI void _tessellateSculkSensorTendrilsInWorld(
        ::Tessellator&    tessellator,
        ::Block const&    block,
        ::BlockPos const& p,
        uchar             tessellationType
    );

    MCNAPI void _tex1(::Tessellator& tessellator, ::Vec2 const& uv);

    MCNAPI void
    _trySetFenceGateTexture(::Block const& block, ::BlockPos const& p, ::BlockTessellator::FenceGatePieceType type);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void appendTessellatedBlock(::Tessellator& tessellator, ::Block const& block);

#if defined(LL_PLAT_A)
    MCNAPI void buildBiomeWeights(::BlockPos const& pointPos);
#endif

    MCNAPI void clearBlockCache();

#if defined(LL_PLAT_A)
    MCNAPI ::BiomeTintCache& getBiomeTintCache();
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)::AABB const& getCurrentShape();

#if defined(LL_PLAT_A)
    MCNAPI ::BrightnessPair getLightColor(::BlockPos const& pos);
#endif

    MCNAPI ::mce::Mesh& getMeshForBlock(::Tessellator& tessellator, ::Block const& block);

    MCNAPI ::mce::Mesh& getMeshForBlockInWorld(
        ::Tessellator&        tessellator,
        ::Block const&        block,
        ::BlockPos&           blockPos,
        ::BlockRenderLayer    layer,
        void const*           owner,
        bool                  useOccluder,
        bool                  useRegion,
        ::LightTexture const& lightTexture
    );

#if defined(LL_PLAT_A)
    MCNAPI ::BlockSource& getRegion() const;
#endif

    MCNAPI float getWaterHeight(::BlockPos const& pos, ::Material const& material, ::BlockPos const& originalBlockPos);

    MCNAPI void moveCurrentShape(::Vec3 const& offset);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void renderGuiBlock(
        ::ScreenContext&                     screenContext,
        ::Block const&                       block,
        ::BlockGraphics const&               blockGraphics,
        ::mce::TexturePtr const&             texture,
        float                                lightMultiplier,
        float                                alphaMultiplier,
        ::OffscreenCaptureDescription const& capture
    );

    MCNAPI void resetCache(::BlockPos const& pos);

    MCNAPI void resetCacheToAir(::BlockPos const& pos);

    MCNAPI void resetRegion();

    MCNAPI bool rotateCommandBlockFaces(::Block const& block);

#if defined(LL_PLAT_A)
    MCNAPI void setBakedLighting(::BakedBlockLightType type);

    MCNAPI void setBlockExtraDataMap(::BlockTessellatorCustomExtraData::Map map);

    MCNAPI void setForceOpaque(bool forceOpaque);

    MCNAPI void
    setLightingModelCapabilities(::mce::framebuilder::FrameLightingModelCapabilities const& lightingModelCapabilities);
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) void setRegion(::BlockSource& region);

#if defined(LL_PLAT_A)
    MCNAPI void setRenderLayer(int layer);

    MCNAPI void setTextureShiftsEnabled(bool enabled);
#endif

    MCNAPI void tessellateAll(
        ::Tessellator&                  tessellator,
        ::Block const&                  block,
        ::Vec3 const&                   p,
        ::TextureUVCoordinateSet const& tex
    );

    MCNAPI bool
    tessellateAnvilInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& pos, bool render);

    MCNAPI float tessellateAnvilPiece(
        ::Tessellator&        tessellator,
        ::Block const&        block,
        ::BlockPos const&     p,
        ::AnvilPart           part,
        float                 bottom,
        float                 width,
        float                 height,
        float                 length,
        bool                  rotate,
        bool                  render,
        ::buffer_span<::Flip> faces
    );

    MCNAPI bool tessellateAzaleaBlockInWorld(
        ::Tessellator&    tessellator,
        ::Block const&    block,
        ::BlockPos const& pos,
        bool              forFlowerPot
    );

    MCNAPI bool tessellateBambooBlockInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& p);

    MCNAPI bool
    tessellateBambooSaplingBlockInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& pos);

    MCNAPI bool tessellateBambooStalkBlockInWorld(
        ::Tessellator&    tessellator,
        ::Block const&    block,
        ::BlockPos const& pos,
        bool              forFlowerPot
    );

#if defined(LL_PLAT_C)
    MCNAPI void tessellateBambooStemInWorld(
        ::Tessellator&         tessellator,
        ::Block const&         block,
        ::BlockPos const&      pos,
        ::BlockGraphics const& blockGraphics,
        float                  diameter,
        float                  sideVariantOffset,
        float                  verticalPortion
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void tessellateBambooStemInWorld(
        ::Tessellator&         tessellator,
        ::Block const&         block,
        ::BlockPos const&      pos,
        ::BlockGraphics const& blockGraphics,
        float const            diameter,
        float const            sideVariantOffset,
        float const            verticalPortion
    );
#endif

    MCNAPI bool tessellateBeaconInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& pos);

    MCNAPI bool tessellateBellBlockInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& pos);

#if defined(LL_PLAT_C)
    MCNAPI void tessellateBellBlockStandingLegInWorld(
        ::Tessellator&         tessellator,
        ::Block const&         block,
        ::BlockPos const&      pos,
        ::BlockGraphics const& blockGraphics,
        bool                   rotate
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void tessellateBellBlockStandingLegInWorld(
        ::Tessellator&         tessellator,
        ::Block const&         block,
        ::BlockPos const&      pos,
        ::BlockGraphics const& blockGraphics,
        bool const             rotate
    );
#endif

    MCNAPI bool
    tessellateBigDripleafBlockInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& p);

#if defined(LL_PLAT_C)
    MCAPI bool tessellateBlockInWorld(
        ::Tessellator&                 tessellator,
        ::Block const&                 block,
        ::BlockPos const&              pos,
        ::std::bitset<6>               faces,
        ::AirAndSimpleBlockBits const* airAndSimpleBlocks
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool tessellateBlockInWorld(
        ::Tessellator&                 tessellator,
        ::Block const&                 block,
        ::BlockPos const&              pos,
        ::std::bitset<6> const         faces,
        ::AirAndSimpleBlockBits const* airAndSimpleBlocks
    );
#endif

    MCNAPI bool tessellateBrewingStandInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& pos);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    bool tessellateBubbleColumnInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& pos);

    MCNAPI bool tessellateCactusInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& p);

    MCNAPI bool
    tessellateCalibratedSculkSensorBlockInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& p);

    MCNAPI bool
    tessellateCameraFacingSpriteInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& pos);

    MCNAPI bool tessellateCampfireBlockInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& pos);

    MCNAPI bool tessellateCandleCakeInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& p);

    MCNAPI bool tessellateCandleInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& p);

    MCNAPI bool tessellateCauldronInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& p);

    MCNAPI bool tessellateCaveVinesInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& p);

    MCNAPI bool tessellateChainInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& pos);

    MCNAPI bool
    tessellateChemistryTableInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& pos);

    MCNAPI bool
    tessellateChiseledBookshelfBlockInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& p);

    MCNAPI bool
    tessellateChorusFlowerInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& pos, bool render);

    MCNAPI bool tessellateChorusPlantInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& pos);

    MCNAPI bool tessellateCocoaInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& p);

    MCNAPI bool tessellateCommandBlockInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& pos);

    MCNAPI bool tessellateComparatorInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& p);

    MCNAPI bool
    tessellateComposterBlockInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& pos);

#if defined(LL_PLAT_C)
    MCNAPI void tessellateCompoundCreatorFace(
        ::Tessellator&                  tessellator,
        ::Vec3 const&                   p,
        ::TextureUVCoordinateSet const& tex,
        ::Vec2                          uv0,
        ::Vec2                          uv1,
        int                             face,
        bool                            inward,
        ::Matrix*                       mat
    );
#endif

    MCNAPI bool tessellateCoralFanHangInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& pos);

    MCNAPI bool tessellateCoralFanInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& pos);

#if defined(LL_PLAT_C)
    MCNAPI bool tessellateCrossInWorld(
        ::Tessellator&                                     tessellator,
        ::Block const&                                     block,
        ::BlockPos const&                                  p,
        bool                                               forceDoubleSide,
        ::BlockTessellator::CrossTextureReverseSideMapping reverseSideMapping,
        float                                              scale,
        ::BlockTessellator::CrossTextureWidth              width
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool tessellateCrossInWorld(
        ::Tessellator&                                     tessellator,
        ::Block const&                                     block,
        ::BlockPos const&                                  p,
        bool const                                         forceDoubleSide,
        ::BlockTessellator::CrossTextureReverseSideMapping reverseSideMapping,
        float                                              scale,
        ::BlockTessellator::CrossTextureWidth              width
    );
#endif

#if defined(LL_PLAT_C)
    MCAPI void tessellateCrossTexture(
        ::Tessellator&                                     tessellator,
        ::TextureUVCoordinateSet const&                    tex1,
        ::TextureUVCoordinateSet const&                    tex2,
        ::Vec3 const&                                      pos,
        ::Block const&                                     block,
        float                                              scale,
        ::BlockTessellator::CrossTextureWidth              width,
        ::BlockTessellator::CrossTextureReverseSideMapping reverseSideMapping,
        bool                                               forceDoubleSided
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void tessellateCrossTexture(
        ::Tessellator&                                     tessellator,
        ::TextureUVCoordinateSet const&                    tex1,
        ::TextureUVCoordinateSet const&                    tex2,
        ::Vec3 const&                                      pos,
        ::Block const&                                     block,
        float                                              scale,
        ::BlockTessellator::CrossTextureWidth              width,
        ::BlockTessellator::CrossTextureReverseSideMapping reverseSideMapping,
        bool const                                         forceDoubleSided
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI void tessellateCrossTextureUp(
        ::Tessellator&                                     tessellator,
        ::TextureUVCoordinateSet const&                    tex1,
        ::TextureUVCoordinateSet const&                    tex2,
        ::Vec3 const&                                      pos,
        bool                                               renderBothSides,
        ::Block const&                                     block,
        float                                              scale,
        ::BlockTessellator::CrossTextureWidth              width,
        ::BlockTessellator::CrossTextureReverseSideMapping reverseSideMapping
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void tessellateCrossTextureUp(
        ::Tessellator&                                     tessellator,
        ::TextureUVCoordinateSet const&                    tex1,
        ::TextureUVCoordinateSet const&                    tex2,
        ::Vec3 const&                                      pos,
        bool const                                         renderBothSides,
        ::Block const&                                     block,
        float                                              scale,
        ::BlockTessellator::CrossTextureWidth              width,
        ::BlockTessellator::CrossTextureReverseSideMapping reverseSideMapping
    );
#endif

    MCNAPI bool tessellateCrystalCluster(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& p);

    MCNAPI bool tessellateDiodeInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& p);

    MCNAPI bool tessellateDoorInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& p);

#if defined(LL_PLAT_C)
    MCNAPI bool tessellateDoublePlantInWorld(
        ::Tessellator&                                     tessellator,
        ::Block const&                                     block,
        ::BlockShape                                       blockShape,
        ::BlockPos const&                                  p,
        bool                                               forceDoubleSided,
        ::Vec3                                             offset,
        bool                                               applyAmbientOcclusion,
        ::BlockTessellator::CrossTextureReverseSideMapping reverseSideMapping,
        ::BlockTessellator::CrossTextureWidth              width
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool tessellateDoublePlantInWorld(
        ::Tessellator&                                     tessellator,
        ::Block const&                                     block,
        ::BlockShape const                                 blockShape,
        ::BlockPos const&                                  p,
        bool const                                         forceDoubleSided,
        ::Vec3                                             offset,
        bool                                               applyAmbientOcclusion,
        ::BlockTessellator::CrossTextureReverseSideMapping reverseSideMapping,
        ::BlockTessellator::CrossTextureWidth              width
    );
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    bool tessellateDoubleThinFenceInWorld(
        ::Tessellator&    tessellator,
        ::Block const&    block,
        ::BlockPos const& p,
        bool              singleSide
    );

    MCNAPI bool tessellateDragonEgg(
        ::Tessellator&    tessellator,
        ::Block const&    block,
        ::BlockPos const& pos,
        bool              render,
        int               allowedFaces
    );

    MCNAPI bool
    tessellateDriedGhastInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& position);

    MCNAPI bool
    tessellateDriedKelpBlockInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& pos);

    MCNAPI bool tessellateDustInWorld(::Tessellator& tessellator, ::Block const& b, ::BlockPos const& p);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void tessellateEast(
        ::Tessellator&                  tessellator,
        ::Block const&                  block,
        ::Vec3 const&                   p,
        ::TextureUVCoordinateSet const& intex
    );

    MCNAPI bool
    tessellateEndPortalFrameInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& pos);

    MCNAPI bool tessellateEndPortalInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& pos);

    MCNAPI void
    tessellateEndRodAppended(::Tessellator& tessellator, ::Block const& block, ::BlockGraphics const& blockGraphics);

    MCNAPI void
    tessellateEndRodGui(::Tessellator& tessellator, ::Block const& block, ::BlockGraphics const& blockGraphics);

    MCNAPI bool tessellateEndRodInWorld(::Tessellator& tessellator, ::Block const& b, ::BlockPos const& p);

    MCNAPI bool tessellateEyeblossomInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& p);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void tessellateFaceDown(
        ::Tessellator&                  tessellator,
        ::Block const&                  block,
        ::Vec3 const&                   p,
        ::TextureUVCoordinateSet const& intex
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void tessellateFaceUp(
        ::Tessellator&                  tessellator,
        ::Block const&                  block,
        ::Vec3 const&                   p,
        ::TextureUVCoordinateSet const& intex
    );

#if defined(LL_PLAT_C)
    MCNAPI void tessellateFaceWithUVs(
        ::Tessellator&                  tessellator,
        ::Block const&                  block,
        ::Vec3 const&                   p,
        ::TextureUVCoordinateSet const& tex,
        float                           u0,
        float                           v0,
        float                           u1,
        float                           v1,
        int                             face
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void tessellateFaceWithUVs(
        ::Tessellator&                  tessellator,
        ::Block const&                  block,
        ::Vec3 const&                   p,
        ::TextureUVCoordinateSet const& tex,
        float const                     u0,
        float const                     v0,
        float const                     u1,
        float const                     v1,
        int const                       face
    );
#endif

    MCNAPI bool tessellateFacingBlockInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& pos);

    MCNAPI bool tessellateFenceGateInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& p);

    MCNAPI bool tessellateFenceInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& p);

    MCNAPI bool tessellateFireInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos p);

    MCNAPI bool tessellateFireflyBushInWorld(
        ::Tessellator&         tessellator,
        ::Block const&         block,
        ::BlockPos const&      pos,
        ::BlockGraphics const& blockGraphics
    );

    MCNAPI bool tessellateFlowerBedBlockInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& p);

    MCNAPI bool tessellateFlowerPotInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& p);

    MCNAPI bool tessellateFrogSpawnInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& p);

    MCNAPI bool
    tessellateGrindstoneBlockInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& pos);

    MCNAPI void tessellateGrindstoneLegInWorld(
        ::Tessellator&    tessellator,
        ::Block const&    block,
        ::BlockPos const& pos,
        bool              attached,
        bool              rotate,
        ::Direction::Type attachmentDir
    );

    MCNAPI bool tessellateHoneyBlockInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& pos);

    MCNAPI bool tessellateHopperInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& pos);

    MCNAPI bool
    tessellateHopperInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& pos, bool render);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    bool tessellateInWorld(
        ::Tessellator&    tessellator,
        ::Block const&    block,
        ::BlockPos const& pos,
        bool              useCalcWithCache
    );

#if defined(LL_PLAT_A)
    MCNAPI void tessellateInWorld(
        ::Tessellator&                  tessellator,
        ::Block const&                  block,
        ::BlockPos const&               pos,
        ::TextureUVCoordinateSet const& fixedTexture
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI bool tessellateIndividualCandleInWorld(
        ::Tessellator& tessellator,
        ::Block const& block,
        ::Vec3 const&  p,
        float          height,
        ::Vec3         offset
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool tessellateIndividualCandleInWorld(
        ::Tessellator& tessellator,
        ::Block const& block,
        ::Vec3 const&  p,
        float const    height,
        ::Vec3 const   offset
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI bool tessellateIndividualSeaPickleInWorld(
        ::Tessellator& tessellator,
        ::Block const& block,
        ::Vec3 const&  p,
        double         height,
        ::Vec3         offset
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool tessellateIndividualSeaPickleInWorld(
        ::Tessellator& tessellator,
        ::Block const& block,
        ::Vec3 const&  p,
        double const   height,
        ::Vec3 const   offset
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI bool tessellateIndividualTurtleEggInWorld(
        ::Tessellator& tessellator,
        ::Block const& block,
        ::Vec3 const&  p,
        ::Vec3         from,
        ::Vec3         to,
        int            eggNum
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool tessellateIndividualTurtleEggInWorld(
        ::Tessellator& tessellator,
        ::Block const& block,
        ::Vec3 const&  p,
        ::Vec3 const   from,
        ::Vec3 const   to,
        int const      eggNum
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI bool tessellateItemFrameInWorld(
        ::Tessellator&    tessellator,
        ::Block const&    block,
        ::BlockPos const& pos,
        bool              ignoreLighting
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool tessellateItemFrameInWorld(
        ::Tessellator&    tessellator,
        ::Block const&    block,
        ::BlockPos const& pos,
        bool const        ignoreLighting
    );
#endif

    MCNAPI bool tessellateKelpInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& p);

    MCNAPI bool tessellateLadderInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& p);

    MCNAPI bool tessellateLanternBlockInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& pos);

    MCNAPI bool tessellateLecternBlockInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& pos);

    MCNAPI bool tessellateLeverInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& pos);

    MCNAPI void
    tessellateLightningRodGui(::Tessellator& tessellator, ::Block const& block, ::BlockGraphics const& blockGraphics);

    MCNAPI bool tessellateLightningRodInWorld(::Tessellator& tessellator, ::Block const& b, ::BlockPos const& p);

    MCNAPI bool tessellateLilypadInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& p);

    MCNAPI bool tessellateLiquidInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& p);

    MCNAPI bool
    tessellateMangrovePropaguleHangingInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& p);

    MCNAPI bool tessellateMangrovePropaguleInWorld(
        ::Tessellator&    tessellator,
        ::Block const&    block,
        ::BlockPos const& p,
        bool              forFlowerPot
    );

    MCNAPI bool tessellateMangroveRootInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& p);

    MCNAPI bool tessellateMultiFaceBlockInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& p);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void tessellateNorth(
        ::Tessellator&                  tessellator,
        ::Block const&                  block,
        ::Vec3 const&                   p,
        ::TextureUVCoordinateSet const& intex
    );

    MCNAPI bool tessellatePaleMossCarpetInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& p);

    MCNAPI bool tessellatePistonInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& pos);

    MCNAPI bool tessellatePitcherCropInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& p);

    MCNAPI bool tessellatePitcherPlantInWorld(
        ::Tessellator&      tessellator,
        ::Block const&      block,
        ::BlockShape const& blockShape,
        ::BlockPos const&   p
    );

    MCNAPI bool
    tessellatePointedDripstoneInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& p);

    MCNAPI bool tessellateRailInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& p);

    MCNAPI bool tessellateRepeaterInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& p);

#if defined(LL_PLAT_C)
    MCNAPI bool
    tessellateRowInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& p, bool forceDoubleSide);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool tessellateRowInWorld(
        ::Tessellator&    tessellator,
        ::Block const&    block,
        ::BlockPos const& p,
        bool const        forceDoubleSide
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI void tessellateRowTexture(
        ::Tessellator&                  tessellator,
        ::TextureUVCoordinateSet const& tex,
        float                           x,
        float                           y,
        float                           z,
        bool                            forceDoubleSide
    );
#endif

    MCNAPI void tessellateRowTexture(
        ::Tessellator&                  tessellator,
        ::TextureUVCoordinateSet const& tex1,
        ::TextureUVCoordinateSet const& tex2,
        ::TextureUVCoordinateSet const& tex3,
        ::TextureUVCoordinateSet const& tex4,
        float                           x,
        float                           y,
        float                           z
    );

    MCNAPI bool
    tessellateScaffoldingBlockInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& pos);

#if defined(LL_PLAT_C)
    MCNAPI void tessellateScaffoldingHorizontalPoleInWorld(
        ::Tessellator&                  tessellator,
        ::Block const&                  block,
        ::TextureUVCoordinateSet const& side,
        ::TextureUVCoordinateSet const& bottom,
        ::BlockPos const&               blockPos,
        ::Flip                          faceFlip,
        ::Vec3 const&                   offset,
        bool                            isSupportPole
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void tessellateScaffoldingHorizontalPoleInWorld(
        ::Tessellator&                  tessellator,
        ::Block const&                  block,
        ::TextureUVCoordinateSet const& side,
        ::TextureUVCoordinateSet const& bottom,
        ::BlockPos const&               blockPos,
        ::Flip                          faceFlip,
        ::Vec3 const&                   offset,
        bool const                      isSupportPole
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI void tessellateScaffoldingVerticalPoleInWorld(
        ::Tessellator&                  tessellator,
        ::Block const&                  block,
        ::TextureUVCoordinateSet const& tex,
        ::BlockPos const&               pos,
        ::Flip                          flip
    );
#endif

    MCNAPI bool
    tessellateSculkSensorBlockInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& p);

    MCNAPI bool tessellateSculkShriekerInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& pos);

    MCNAPI bool tessellateSeaPickleInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& p);

    MCNAPI bool tessellateSeagrassInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& p);

    MCNAPI bool tessellateShelfBlockInGui(::Tessellator& tessellator, ::Block const& block);

    MCNAPI bool tessellateShelfBlockInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& p);

    MCNAPI void tessellateSimpleBlockInWorld(
        ::Tessellator&                 tessellator,
        ::Block const&                 block,
        ::BlockPos const&              pos,
        ::AirAndSimpleBlockBits const& airAndSimpleBlocks
    );

    MCNAPI bool tessellateSlimeBlockInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& pos);

    MCNAPI bool
    tessellateSmallDripleafBlockInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& p);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void tessellateSouth(
        ::Tessellator&                  tessellator,
        ::Block const&                  block,
        ::Vec3 const&                   p,
        ::TextureUVCoordinateSet const& intex
    );

    MCNAPI bool tessellateSporeBlossomInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& p);

    MCNAPI bool tessellateStairsInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& pos);

    MCNAPI bool tessellateStemInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& p);

    MCNAPI void tessellateStemTexture(
        ::Tessellator&                  tessellator,
        ::TextureUVCoordinateSet const& tex,
        float                           h,
        float                           x,
        float                           y,
        float                           z
    );

    MCNAPI bool
    tessellateStoneCutterBlockInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& pos);

    MCNAPI bool tessellateStructureVoidInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& pos);

    MCNAPI bool
    tessellateSweetBerryBushBlockInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& pos);

    MCNAPI bool tessellateTerracottaInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& pos);

    MCNAPI bool tessellateTopSnowInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& p);

    MCNAPI void tessellateTorch(
        ::Tessellator& tessellator,
        ::Block const& block,
        ::Vec3 const&  pos,
        float          xxa,
        float          zza,
        float          floorHeight
    );

    MCNAPI bool tessellateTorchInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& pos);

    MCNAPI bool tessellateTrapdoorInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& pos);

    MCNAPI bool tessellateTreeInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& p);

    MCNAPI bool tessellateTripwireHookInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& p);

    MCNAPI bool tessellateTripwireInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& p);

    MCNAPI bool tessellateTurtleEggInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& p);

    MCNAPI bool tessellateTwistingVinesInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& p);

    MCNAPI bool tessellateVaultInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& pos);

    MCNAPI bool tessellateVineInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& p);

    MCNAPI bool tessellateWallInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& p);

    MCNAPI bool tessellateWeepingVinesInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& p);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void tessellateWest(
        ::Tessellator&                  tessellator,
        ::Block const&                  block,
        ::Vec3 const&                   p,
        ::TextureUVCoordinateSet const& intex
    );

#if defined(LL_PLAT_A)
    MCNAPI void updateCache(::Block const& block, ::BlockPos const& pos);

    MCNAPI ::TextureUVCoordinateSet const& _getMappedTexture(::Block const& block, uchar face) const;

    MCNAPI void tessellateCompoundCreatorFace(
        ::Tessellator&                  tessellator,
        ::Block const&                  block,
        ::Vec3 const&                   p,
        ::TextureUVCoordinateSet const& tex,
        ::Vec2                          uv0,
        ::Vec2                          uv1,
        int const                       face,
        bool                            inward,
        ::Matrix*                       mat
    );

    MCNAPI bool tessellateEndGatewayInWorld(::Tessellator& tessellator, ::Block const& block, ::BlockPos const& pos);

    MCNAPI void tessellateRowTexture(
        ::Tessellator&                  tessellator,
        ::Block const&                  block,
        ::BlockPos const&               p,
        ::TextureUVCoordinateSet const& tex,
        float                           x,
        float                           y,
        float                           z,
        bool const                      forceDoubleSide
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockTessellator();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::TextureUVCoordinateSet const& _getMappedTexture(::Block const& block, uchar face);
#endif

    MCNAPI static bool canRender(::BlockShape blockShape);

#if defined(LL_PLAT_C)
    MCNAPI static bool tessellateEndGatewayInWorld(::Tessellator& tessellator, ::BlockPos const& pos);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void* $constructor(::BlockSource* level);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void $destructor();
    // NOLINTEND
};
