#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/texture/IsotropicFaceData.h"
#include "mc/world/level/block/BlockRenderLayer.h"
#include "mc/world/level/block/BlockShape.h"
#include "mc/world/phys/AABB.h"

// auto generated forward declare list
// clang-format off
class AtlasItemManager;
class Block;
class BlockPos;
class BlockSource;
#if defined(LL_PLAT_A)
class BlockType;
#endif
class Experiments;
class HashedString;
class LoadedResourceData;
class ResourcePackManager;
#if defined(LL_PLAT_A)
class SemVersion;
#endif
class TextureAtlasItem;
class Vec3;
#if defined(LL_PLAT_C)
namespace BlockGeometry { struct Model; }
#endif
namespace BlockTessellationFallbackUtils { struct TessellationConfigInfo; }
#if defined(LL_PLAT_A)
namespace ClientBlockPipeline { struct TextureUVs; }
#endif
namespace Json { class Value; }
#if defined(LL_PLAT_A)
namespace Json { class ValueIterator; }
#endif
struct TextureItem;
struct TextureUVCoordinateSet;
// clang-format on

class BlockGraphics {
public:
    // BlockGraphics inner types declare
    // clang-format off
    struct ConstructorToken;
    // clang-format on

    // BlockGraphics inner types define
    using BlockDataValuesMap = ::std::unordered_map<::HashedString, ::std::vector<::Json::Value>>;

    using BlockTessellationInfoMap =
        ::std::unordered_map<::HashedString, ::BlockTessellationFallbackUtils::TessellationConfigInfo>;

    struct ConstructorToken {};

public:
    // member variables
    // NOLINTBEGIN
    ::Block const*                 mBlock;
    ::BlockShape                   mBlockShape;
    float                          mAmbientOcclusionExponent;
    bool                           mFancy;
    bool                           mAllowSame;
    ::BlockRenderLayer             mRenderLayer;
    ::IsotropicFaceData            mIsotropicFaceData;
    ::std::optional<::std::string> mSoundType;
    ::AABB                         mVisualShape;
    ::std::vector<::TextureItem>   mTextureItems;
    uint64                         mIconTextureIndex;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BlockGraphics();

#if defined(LL_PLAT_C)
    virtual ::BlockRenderLayer getRenderLayer(::BlockSource& region, ::BlockPos const& pos) const;
#endif

    virtual int getColor(int auxData) const;

    virtual int getColor(::BlockSource& region, ::BlockPos const& pos) const;

    virtual bool isSeasonTinted(::BlockSource& region, ::BlockPos const& p) const;

    virtual void onGraphicsModeChanged(bool fancy, bool fancyBubbles);

#if defined(LL_PLAT_A)
    virtual ::BlockRenderLayer getRenderLayer(::BlockSource& region, ::BlockPos const& pos) const;
#endif

    virtual int getExtraRenderLayers();

    virtual ::TextureUVCoordinateSet const& getCarriedTexture(uint64 textureSlot, int blockVariant) const;

    virtual void setVisualShape(::AABB const& shape);

    virtual void setVisualShape(::Vec3 const& min, ::Vec3 const& max);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _logBlockTextureError(::fmt::v11::fstring<char const*> const& error) const;

#if defined(LL_PLAT_A)
    MCNAPI float getAmbientOcclusionExponent() const;

    MCNAPI ::TextureAtlasItem const& getAtlasItem(uint64 textureSlot) const;

    MCNAPI ::Block const* getBlock() const;

    MCNAPI ::BlockShape getBlockShape() const;
#endif

    MCNAPI ::std::string const getDefaultTextureName(uint64 textureSlot) const;

#if defined(LL_PLAT_A)
    MCNAPI ::TextureUVCoordinateSet const& getIconTexture(int blockVariant) const;
#endif

    MCNAPI ::BlockRenderLayer getRenderLayer() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::std::string> const& getSoundType() const;

    MCNAPI ::TextureUVCoordinateSet const&
    getTexture(::BlockPos const& pos, uint64 textureSlot, ::Block const& block) const;
#endif

    LL_PLATVAL_SC(
        MCNAPI,
        MCAPI
    )::TextureUVCoordinateSet const& getTexture(::BlockPos const& p, uint64 textureSlot, int blockVariant) const;

#if defined(LL_PLAT_A)
    MCNAPI ::TextureUVCoordinateSet const& getTexture(uint64 textureSlot, ::Block const& block) const;
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)::TextureUVCoordinateSet const& getTexture(uint64 textureSlot, int blockVariant) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::TextureUVCoordinateSet> const&
    getTextureCarriedVariations(uint64 textureSlot, int blockVariant) const;

    MCNAPI ::std::vector<::TextureUVCoordinateSet> const&
    getTextureDefaultVariations(uint64 textureSlot, int blockVariant) const;

    MCNAPI bool isFull() const;
#endif

    MCNAPI bool isFullAndOpaque() const;

#if defined(LL_PLAT_A)
    MCNAPI bool isValid() const;
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)::BlockGraphics& setCarriedTextureItem(
        ::std::string const& nameUp,
        ::std::string const& nameDown,
        ::std::string const& nameNorth,
        ::std::string const& nameSouth,
        ::std::string const& nameWest,
        ::std::string const& nameEast
    );

    MCNAPI void setDefaultCarriedTextures();

    LL_PLATVAL_SC(MCNAPI, MCAPI)::BlockGraphics& setTextureItem(
        ::std::string const& nameUp,
        ::std::string const& nameDown,
        ::std::string const& nameNorth,
        ::std::string const& nameSouth,
        ::std::string const& nameWest,
        ::std::string const& nameEast
    );

#if defined(LL_PLAT_A)
    MCNAPI uint64 texturePaletteSize() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockGraphics(::Block const&, ::BlockGraphics::ConstructorToken);

    explicit BlockGraphics(::std::string const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockGraphics();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void _extractComplexAliasBlockData(
        ::HashedString const&                                               blockName,
        ::Json::Value const&                                                member,
        ::std::unordered_map<::HashedString, ::std::vector<::Json::Value>>& output,
        ::std::vector<::BlockType const*>&                                  blockTypes
    );
#endif

    MCNAPI static void _initBlockModels(::ResourcePackManager& packManager);

#if defined(LL_PLAT_A)
    MCNAPI static ::TextureUVCoordinateSet const&
    chooseRandomTexture(float random, ::std::vector<::TextureUVCoordinateSet> const& uvsets);

    MCNAPI static uint64
    chooseRandomTextureIndex(float random, ::std::vector<::ClientBlockPipeline::TextureUVs> const& uvsets);
#endif

    MCNAPI static ::BlockGraphics* createBlockGraphics(::HashedString const& name, ::BlockShape defaultBlockShape);

#if defined(LL_PLAT_A)
    MCNAPI static void disableBlockType(::BlockType const& blockType);

    MCNAPI static ::std::vector<::BlockType const*> extractBlockDataValues(
        ::Json::ValueIterator const&                                        memberIterator,
        ::std::unordered_map<::HashedString, ::std::vector<::Json::Value>>& output,
        ::SemVersion const&                                                 formatVersion
    );
#endif

    MCNAPI static void extractBlockDataValuesFromFileContents(
        ::Experiments const&                                                experiments,
        ::std::vector<::LoadedResourceData> const&                          contents,
        ::std::unordered_map<::HashedString, ::std::vector<::Json::Value>>& blockDataValuesMap,
        ::std::unordered_map<::HashedString, ::BlockTessellationFallbackUtils::TessellationConfigInfo>&
            blockTessellationInfoMap
    );

#if defined(LL_PLAT_A)
    MCNAPI static ::std::unordered_map<uint, ::BlockGraphics*> const& getBlocks();
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) static ::BlockGraphics const* getForBlock(::Block const& block);

#if defined(LL_PLAT_A)
    MCNAPI static ::BlockGraphics const* getForBlock(::BlockType const& block);

    MCNAPI static ::BlockGraphics const* getForBlock(uint const blockID);
#endif

    MCNAPI static ::TextureAtlasItem const& getTextureItem(
        ::std::string const&                                     name,
        ::std::weak_ptr<::AtlasItemManager>                      terrainTextureAtlas,
        ::std::unordered_map<::std::string, ::TextureAtlasItem>& complexTextureItems
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    static ::TextureUVCoordinateSet getTextureUVCoordinateSet(
        ::std::string const& name,
        int                  blockVariant,
        int                  textureVariant
    );

#if defined(LL_PLAT_A)
    MCNAPI static bool hasOldTessellationFallback(::Block const& block);
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    static void initBlocks(::ResourcePackManager& packManager, ::Experiments const& experiments);

    LL_PLATVAL_SC(MCNAPI, MCAPI) static bool isFullAndOpaque(::Block const& block);

#if defined(LL_PLAT_A)
    MCNAPI static bool isInitialized();

    MCNAPI static ::SemVersion loadBlockDataFormatVersion(::Json::Value const& root);
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    static ::BlockGraphics& registerBlockGraphics(
        ::std::unordered_map<::HashedString, ::std::vector<::Json::Value>>& blockDataValuesMap,
        ::HashedString const&                                               name,
        ::BlockShape                                                        defaultBlockShape
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    static void reloadBlockTextures(::ResourcePackManager& packManager, ::Experiments const& experiments);

#if defined(LL_PLAT_A)
    MCNAPI static void setAtlasItemManager(::std::shared_ptr<::AtlasItemManager> atlasItemManager);
#endif

    MCNAPI static void teardownBlocks();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::unordered_map<::std::string, ::BlockGraphics*>& mBlockLookupMap();

    MCNAPI static ::std::mutex& mBlockModelAccess();
#endif

    MCNAPI static ::std::unordered_map<uint, ::BlockGraphics*>& mBlocks();

    LL_PLATVAL_SC(MCNAPI, MCAPI) static ::std::unique_ptr<::BlockGraphics>& mDummyBlock();

    MCNAPI static bool& mInitialized();

#if defined(LL_PLAT_C)
    MCNAPI static ::std::map<::std::string, ::std::unique_ptr<::BlockGeometry::Model>>& mModels();

    MCNAPI static ::std::vector<::std::unique_ptr<::BlockGraphics>>& mOwnedBlocks();
#endif

    MCNAPI static ::std::weak_ptr<::AtlasItemManager>& mTerrainTextureAtlas();

    MCNAPI static ::std::unordered_set<uint>& mVanillaBlocksWithFallbackToOldTessellation();

#if defined(LL_PLAT_C)
    MCNAPI static ::std::unordered_map<::std::string, ::TextureAtlasItem>& sComplexTextureItems();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ::BlockRenderLayer $getRenderLayer(::BlockSource& region, ::BlockPos const& pos) const;
#endif

    MCNAPI int $getColor(int auxData) const;

    MCNAPI int $getColor(::BlockSource& region, ::BlockPos const& pos) const;

    MCNAPI bool $isSeasonTinted(::BlockSource& region, ::BlockPos const& p) const;

    MCNAPI void $onGraphicsModeChanged(bool fancy, bool fancyBubbles);

#if defined(LL_PLAT_A)
    MCNAPI ::BlockRenderLayer $getRenderLayer(::BlockSource& region, ::BlockPos const& pos) const;
#endif

    MCNAPI int $getExtraRenderLayers();

    MCNAPI ::TextureUVCoordinateSet const& $getCarriedTexture(uint64 textureSlot, int blockVariant) const;

    MCNAPI void $setVisualShape(::AABB const& shape);

    MCNAPI void $setVisualShape(::Vec3 const& min, ::Vec3 const& max);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
