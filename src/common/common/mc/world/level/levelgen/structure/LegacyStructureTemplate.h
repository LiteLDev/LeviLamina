#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/util/Mirror.h"
#include "mc/util/Rotation.h"
#endif
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/chunk/NeighborAwareBlockUpdateType.h"
#include "mc/world/level/levelgen/structure/ILegacyStructureTemplate.h"
#include "mc/world/level/levelgen/structure/IStructureTemplate.h"
#include "mc/world/level/levelgen/structure/LegacyStructureBlockPalette.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockSource;
#if !defined(LL_PLAT_S)
class BlockType;
#endif
class CompoundTag;
class JigsawStructureBlockInfo;
class LegacyStructureActorInfo;
class LegacyStructureBlockInfo;
class LegacyStructureSettings;
class Random;
namespace br::worldgen { struct StructureTemplateBlockPalette; }
struct StructureSpawnEntityInfo;
// clang-format on

class LegacyStructureTemplate : public ::ILegacyStructureTemplate, public ::IStructureTemplate {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                             mAuthor;
    ::BlockPos                                mSize;
    int                                       mDataVersion;
    ::LegacyStructureBlockPalette             mPalette;
    ::LegacyStructureBlockPalette             mExtraBlockPalette;
    ::std::vector<::LegacyStructureBlockInfo> mBlockInfo;
    ::std::vector<::LegacyStructureActorInfo> mEntityInfo;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LegacyStructureTemplate() /*override*/;

    virtual ::std::unordered_map<::BlockPos, ::std::string>
    getMarkers(::BlockPos const& position, ::LegacyStructureSettings& settings) const /*override*/;

    virtual void placeInWorld(
        ::BlockSource&             region,
        ::BlockPos const&          pos,
        ::LegacyStructureSettings& settings,
        ::Random&                  random
    ) const /*override*/;

    virtual ::NeighborAwareBlockUpdateType shouldHandleUpgradeForBlock(::Block const& block) const /*override*/;

    virtual ::BlockPos rawSize() const /*override*/;

    virtual ::br::worldgen::StructureTemplateBlockPalette randomPalette(::BlockPos) const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI LegacyStructureTemplate();

#if !defined(LL_PLAT_S)
    MCNAPI ::Block const* _fixExtraWaterBlock(::BlockType const& blockType);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::IStructureTemplate const& asStructureTemplate() const;
#endif

    MCNAPI ::BlockPos calculateConnectedPosition(
        ::LegacyStructureSettings const& settings1,
        ::BlockPos const&                connection1,
        ::LegacyStructureSettings const& settings2,
        ::BlockPos const&                connection2
    ) const;

    MCNAPI void finalizeBlockRules(
        ::BlockSource&             region,
        ::BlockPos const&          position,
        ::LegacyStructureSettings& settings,
        ::Random&
    ) const;

    MCNAPI ::std::unordered_map<::BlockPos, ::StructureSpawnEntityInfo>
    getEntitiesToPlace(::BlockPos const& position, ::LegacyStructureSettings& settings) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::vector<::JigsawStructureBlockInfo> getJigsawMarkers() const;

#if defined(LL_PLAT_A)
    MCNAPI ::BlockPos getSize(::Rotation rotation) const;

    MCNAPI void load(::CompoundTag const& tag);

    MCNAPI void placeInWorldChunk(
        ::BlockSource&             region,
        ::BlockPos const&          position,
        ::LegacyStructureSettings& settings,
        ::Random&                  random
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LegacyStructureTemplate(::LegacyStructureTemplate&&) = default;

    ::LegacyStructureTemplate& operator=(::LegacyStructureTemplate&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LegacyStructureTemplate& operator=(LegacyStructureTemplate const&);
    LegacyStructureTemplate(LegacyStructureTemplate const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void _fixItemStack(::CompoundTag& itemTag, int dataVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void _fixItemStack(::CompoundTag& itemTag, int const dataVersion);
#endif

    MCNAPI static void _mapPropertiesToTags(::CompoundTag& originalTag, ::CompoundTag const& paletteTag);

#if !defined(LL_PLAT_S)
    MCNAPI static ::Block const*
    _mapPropertyToExtraBlock(::std::string const& propertyString, ::std::string const& valueString);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void _mapPropertyToTag(
        ::CompoundTag&       originalTag,
        ::std::string const& propertyString,
        ::std::string const& valueString
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::unique_ptr<::CompoundTag> _mapTag(
        ::std::unique_ptr<::CompoundTag> originalTag,
        ::std::string const&             javaBlockName,
        int                              dataVersion,
        ::Block const*&                  block
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::unique_ptr<::CompoundTag> _mapTag(
        ::std::unique_ptr<::CompoundTag> originalTag,
        ::std::string const&             javaBlockName,
        int const                        dataVersion,
        ::Block const*&                  block
    );
#endif

    MCNAPI static ::Block const* _mapToBlock(::std::string const& blockName);

    MCNAPI static ::Block const& _mapToData(::Block const& curr, ::LegacyStructureSettings const& settings);

    MCNAPI static ::Block const*
    _mapToProperty(::std::string const& propertyString, ::std::string const& valueString, ::Block const& block);

#if defined(LL_PLAT_A)
    MCNAPI static ::BlockPos
    getZeroPositionWithTransform(::BlockPos const& zeroPos, ::Mirror mirror, ::Rotation rotation, int sizeX, int sizeZ);

    MCNAPI static ::BlockPos transform(::BlockPos pos, ::Mirror mirror, ::Rotation rotation);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string const& AUTHOR_TAG();

    MCNAPI static ::std::string const& BLOCKS_TAG();

    MCNAPI static ::std::string const& BLOCK_TAG_NBT();

    MCNAPI static ::std::string const& BLOCK_TAG_POS();

    MCNAPI static ::std::string const& BLOCK_TAG_STATE();

    MCNAPI static ::std::string const& DATA_VERSION_TAG();

    MCNAPI static ::std::string const& ENTITIES_TAG();

    MCNAPI static ::std::string const& ENTITY_TAG_BLOCKPOS();

    MCNAPI static ::std::string const& ENTITY_TAG_NBT();

    MCNAPI static ::std::string const& ENTITY_TAG_POS();

    MCNAPI static ::std::string const& MINECRAFT_PREFIX();

    MCNAPI static ::std::string const& PALETTE_TAG();

    MCNAPI static ::std::string const& SIZE_TAG();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::unordered_map<::BlockPos, ::std::string>
    $getMarkers(::BlockPos const& position, ::LegacyStructureSettings& settings) const;

    MCNAPI void $placeInWorld(
        ::BlockSource&             region,
        ::BlockPos const&          pos,
        ::LegacyStructureSettings& settings,
        ::Random&                  random
    ) const;

    MCNAPI ::NeighborAwareBlockUpdateType $shouldHandleUpgradeForBlock(::Block const& block) const;

    MCNAPI ::BlockPos $rawSize() const;

    MCNAPI ::br::worldgen::StructureTemplateBlockPalette $randomPalette(::BlockPos) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForILegacyStructureTemplate();
#endif

    MCNAPI static void** $vftableForIStructureTemplate();

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
