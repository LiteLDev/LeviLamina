#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/chunk/NeighborAwareBlockUpgradeVersionType.h"
#include "mc/world/level/levelgen/structure/StructureCompression.h"
#include "mc/world/level/levelgen/structure/StructureLoadResult.h"

// auto generated forward declare list
// clang-format off
class CompoundTag;
class StructureBlockPalette;
class Tag;
// clang-format on

class StructureTemplateData {
public:
    // member variables
    // NOLINTBEGIN
    int                                                          mFormatVersion;
    ::NeighborAwareBlockUpgradeVersionType                       mNeighborAwareBlockUpgradeVersion;
    ::BlockPos                                                   mSize;
    ::BlockPos                                                   mStructureWorldOrigin;
    ::std::vector<int>                                           mBlockIndices;
    ::std::optional<::std::vector<int>>                          mExtraBlockIndices;
    ::std::unordered_map<::std::string, ::StructureBlockPalette> mPalettes;
    ::std::vector<::std::unique_ptr<::CompoundTag>>              mEntityData;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~StructureTemplateData();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)::StructureLoadResult _parseBlockIndices(::CompoundTag const& structureTag);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::StructureLoadResult _parseEntities(::CompoundTag const& structureTag);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::StructureLoadResult _parsePalettes(::CompoundTag const& structureTag);

    MCNAPI void _saveSize(::CompoundTag& tag) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool _saveStructureTag(::CompoundTag& tag, ::StructureCompression compression) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void _saveStructureWorldOrigin(::CompoundTag& tag) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::StructureLoadResult _validateSizeAndBlockIndicesSize() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void clear();

#if defined(LL_PLAT_A)
    MCNAPI ::std::unordered_map<::std::string, ::StructureBlockPalette> const& getAllPalettes() const;

    MCNAPI ::std::vector<int> const& getBlockIndices() const;

    MCNAPI int getExtraBlockIndex(uint64 blockIndex) const;
#endif

#if !defined(LL_PLAT_A)
    MCAPI ::StructureBlockPalette const* getPalette(::std::string const& name) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::BlockPos const& getSize() const;
#endif

#if !defined(LL_PLAT_A)
    MCAPI bool load(::CompoundTag const& tag);

    MCNAPI ::StructureTemplateData& operator=(::StructureTemplateData&&);

    MCNAPI bool operator==(::StructureTemplateData const& other) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::unique_ptr<::CompoundTag> save(::StructureCompression compression) const;

#if !defined(LL_PLAT_A)
    MCAPI void setBlockIndices(::std::vector<int> blockIndices);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StructureTemplateData() = default;

    StructureTemplateData(::StructureTemplateData const&) = default;

    StructureTemplateData(::StructureTemplateData&&) = default;

    ::StructureTemplateData& operator=(::StructureTemplateData const&) = default;

#if defined(LL_PLAT_A)
    ::StructureTemplateData& operator=(::StructureTemplateData&&) = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::CompoundTag const* _parseStructureTag(
        ::CompoundTag const&              tag,
        ::StructureCompression            compression,
        ::std::unique_ptr<::CompoundTag>& decompressedStructure
    );

    MCNAPI static bool _readBlockIndexArray(::Tag const& tag, int formatVersion, ::std::vector<int>& blockIndices);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::std::string const& DEFAULT_PALETTE_NAME();

#if !defined(LL_PLAT_A)
    MCNAPI static int const& NO_BLOCK_INDEX_VALUE();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
