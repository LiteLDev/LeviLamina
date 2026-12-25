#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/util/Mirror.h"
#include "mc/util/Rotation.h"
#include "mc/world/level/block/Block.h"
#include "mc/world/level/chunk/NeighborAwareBlockUpdateType.h"
#include "mc/world/level/levelgen/structure/IStructureTemplate.h"
#include "mc/world/level/levelgen/structure/StructureTemplateData.h"

// auto generated forward declare list
// clang-format off
class Actor;
class BlockPalette;
class BlockPos;
class BlockSource;
class BoundingBox;
class CompoundTag;
class DataLoadHelper;
#if defined(LL_PLAT_C)
class Dimension;
#endif
class IUnknownBlockTypeRegistry;
class JigsawStructureBlockInfo;
#if defined(LL_PLAT_C)
class LevelChunk;
class StructureAnimationData;
#endif
class StructureBlockPalette;
class StructureSettings;
class StructureTelemetryServerData;
class Vec3;
namespace br::worldgen { struct StructureTemplateBlockPalette; }
// clang-format on

class StructureTemplate : public ::IStructureTemplate {
public:
    LLAPI void placeInWorld(
        BlockSource&    blockSource,
        BlockPos const& minCorner,
        Mirror          mirror         = Mirror::None,
        Rotation        rotation       = Rotation::None,
        bool            ignoreBlocks   = false,
        bool            ignoreEntities = false
    ) const;

    LLNDAPI static std::unique_ptr<StructureTemplate> create(std::string_view name, CompoundTag const& tag);

    LLNDAPI static std::unique_ptr<StructureTemplate> create(
        std::string_view   name,
        BlockSource&       blockSource,
        BoundingBox const& boundingBox,
        bool               ignoreBlocks   = false,
        bool               ignoreEntities = false
    );

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                           mName;
    ::StructureTemplateData                                 mStructureTemplateData;
    uchar                                                   mStructureVersion;
    ::Bedrock::NonOwnerPointer<::IUnknownBlockTypeRegistry> mUnknownBlockRegistry;
    bool                                                    mIsRemovable;
    ::std::map<::Block const*, int>                         mBlockToIndex;
    bool                                                    mNeedsOptimize;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~StructureTemplate() /*override*/;

    virtual bool load(::CompoundTag const& tag);

    virtual ::std::unique_ptr<::CompoundTag> save() const;

    virtual void clear();

    virtual ::BoundingBox
    getTransformedBounds(::BlockPos loadPosition, ::StructureSettings const& structureSettings) const;

    virtual void fillEmpty(::BlockPos const& size);

    virtual ::NeighborAwareBlockUpdateType shouldHandleUpgradeForBlock(::Block const& block) const /*override*/;

    virtual bool _allowReadBlock(::BlockPos const& position, ::Block const& block) const;

    virtual bool _allowReadActor(::Actor const& actor) const;

    virtual ::BlockPos rawSize() const /*override*/;

    virtual ::br::worldgen::StructureTemplateBlockPalette randomPalette(::BlockPos randomPosSeed) const
        /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI explicit StructureTemplate(::Bedrock::NonOwnerPointer<::IUnknownBlockTypeRegistry> unknownBlockRegistry);
#endif

    MCNAPI StructureTemplate(
        ::StructureTemplate const&                              temp,
        ::Bedrock::NonOwnerPointer<::IUnknownBlockTypeRegistry> unknownBlockRegistry
    );

#if !defined(LL_PLAT_A)
    MCNAPI StructureTemplate(::StructureTemplate&& other);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) StructureTemplate(::std::string_view name, ::Bedrock::NonOwnerPointer<::IUnknownBlockTypeRegistry> unknownBlockRegistry);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void _fillBlockInfo(
        ::BlockSource&    region,
        ::BlockPos const& minCorner,
        ::BlockPos const& maxCorner,
        ::BlockPos const& size
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void _fillEntityList(::BlockSource& region, ::BlockPos const& minCorner, ::BlockPos const& maxCorner);

    MCNAPI int _getOrCreateIndex(
        ::Block const&                   block,
        ::std::map<::Block const*, int>& indexMap,
        ::StructureBlockPalette&         palette
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void _placeEntitiesInWorld(
        ::BlockSource&                 region,
        ::DataLoadHelper&              dataLoadHelper,
        bool                           shouldReloadActorEquipment,
        ::std::optional<::BoundingBox> overlapBB
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void _placeNextBlockSegmentInWorld(
        ::BlockSource&                 region,
        uint64                         startPlacement,
        uint64                         endPlacement,
        ::StructureSettings const&     structureSettings,
        ::DataLoadHelper&              dataLoadHelper,
        ::StructureBlockPalette const& structureBlockPalette,
        ::BlockPalette const&          globalBlockPalette,
        ::BlockPos                     position,
        ::BlockPos const&              offset,
        ::Vec3 const&                  pivot,
        ::Rotation                     rotation,
        ::Mirror                       mirror,
        float                          integrityValue,
        uint                           integritySeed,
        ::StructureTelemetryServerData*,
        bool updateItemData,
        bool ignoreJigsawBlocks
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void fillFromWorld(
        ::BlockSource&             region,
        ::BlockPos const&          capturePosition,
        ::StructureSettings const& structureSettings
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::vector<::JigsawStructureBlockInfo> getJigsawMarkers() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& getName() const;

    MCNAPI bool getRemovable() const;

    MCNAPI ::BlockPos const& getSize() const;

    MCNAPI bool isLoaded() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool const isWaterlogged(::BlockPos const& pos) const;

#if !defined(LL_PLAT_A)
    MCAPI ::StructureTemplate& operator=(::StructureTemplate&& other);

    MCNAPI bool operator==(::StructureTemplate const& other) const;
#endif

    MCNAPI void optimizePalette(::std::string const& paletteName);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void placeEntitiesInWorld(
        ::BlockSource&             region,
        ::BlockPos const&          position,
        ::StructureSettings const& structureSettings,
        ::BoundingBox              overlapBB
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void placeInWorld(
        ::BlockSource&                  region,
        ::BlockPalette const&           globalBlockPalette,
        ::BlockPos const&               position,
        ::StructureSettings const&      structureSettings,
        ::StructureTelemetryServerData* telemetryServerData,
        bool                            updateItemData
    ) const;

#if defined(LL_PLAT_C)
    MCNAPI void placeNextSegmentInWorld(
        ::StructureAnimationData& structureAnimationData,
        ::BlockPalette const&     globalBlockPalette
    ) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool setBlock(::BlockPos const& pos, ::Block const* block, bool waterlogged);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool structureTemplateDataIsValid(
        ::BlockSource const&       region,
        ::std::string const&       structureName,
        ::BlockPos const&          capturePosition,
        ::StructureSettings const& structureSettings
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI ::Block const* tryGetBlockAtPos(::BlockPos const& pos) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    explicit StructureTemplate(::Bedrock::NonOwnerPointer<::IUnknownBlockTypeRegistry> unknownBlockRegistry);

    StructureTemplate(::StructureTemplate&& other) = default;

    ::StructureTemplate& operator=(::StructureTemplate&& other) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StructureTemplate& operator=(StructureTemplate const&);
    StructureTemplate();
    StructureTemplate(StructureTemplate const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Block const& _mapToRotation(::Block const& curr, ::Rotation rotation);

#if defined(LL_PLAT_C)
    MCNAPI static ::std::vector<::std::unique_ptr<::LevelChunk>> constructTransformedLevelChunks(
        ::Dimension&                                            targetDimension,
        ::StructureSettings const&                              settings,
        ::StructureTemplateData const&                          structureTemplateData,
        ::Bedrock::NonOwnerPointer<::IUnknownBlockTypeRegistry> blockRegistry
    );
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::Block const* tryGetBlockAtPos(
        ::BlockPos const&                                       pos,
        ::StructureTemplateData const&                          structureTemplateData,
        ::Bedrock::NonOwnerPointer<::IUnknownBlockTypeRegistry> blockRegistry
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Bedrock::NonOwnerPointer<::IUnknownBlockTypeRegistry> unknownBlockRegistry);
#endif

    MCNAPI void* $constructor(
        ::StructureTemplate const&                              temp,
        ::Bedrock::NonOwnerPointer<::IUnknownBlockTypeRegistry> unknownBlockRegistry
    );

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::StructureTemplate&& other);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void* $constructor(
        ::std::string_view                                      name,
        ::Bedrock::NonOwnerPointer<::IUnknownBlockTypeRegistry> unknownBlockRegistry
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $load(::CompoundTag const& tag);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::unique_ptr<::CompoundTag> $save() const;

    MCNAPI void $clear();

    LL_PLATVAL_CA(MCAPI, MCNAPI)::BoundingBox $getTransformedBounds(
        ::BlockPos                 loadPosition,
        ::StructureSettings const& structureSettings
    ) const;

    MCNAPI void $fillEmpty(::BlockPos const& size);

    MCNAPI ::NeighborAwareBlockUpdateType $shouldHandleUpgradeForBlock(::Block const& block) const;

    MCNAPI bool $_allowReadBlock(::BlockPos const& position, ::Block const& block) const;

    MCNAPI bool $_allowReadActor(::Actor const& actor) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::BlockPos $rawSize() const;

    MCNAPI ::br::worldgen::StructureTemplateBlockPalette $randomPalette(::BlockPos randomPosSeed) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
