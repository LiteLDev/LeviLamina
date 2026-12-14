#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/util/Mirror.h"
#include "mc/util/Rotation.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/ChunkPos.h"
#include "mc/world/level/levelgen/structure/BoundingBox.h"
#include "mc/world/level/levelgen/structure/Projection.h"

// auto generated forward declare list
// clang-format off
class Block;
class StructurePoolBlockRule;
class StructurePoolBlockTagRule;
// clang-format on

class LegacyStructureSettings {
public:
    // LegacyStructureSettings inner types declare
    // clang-format off
    struct IndexedName;
    // clang-format on

    // LegacyStructureSettings inner types define
    struct IndexedName {
    public:
        // member variables
        // NOLINTBEGIN
        uint64 mGroupIndex;
        uint64 mBlockIndex;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    float                                                                        mIntegrity;
    uint                                                                         mSeed;
    ::Projection                                                                 mProjection;
    ::Mirror                                                                     mMirror;
    ::Rotation                                                                   mRotation;
    bool                                                                         mIgnoreStructureBlocks;
    bool                                                                         mIgnoreJigsawBlocks;
    bool                                                                         mWaterBelowSeaLevel;
    ::Block const*                                                               mIgnoreBlock;
    ::ChunkPos                                                                   mChunkPos;
    ::BlockPos                                                                   mRefPos;
    ::BoundingBox                                                                mBoundingBox;
    ::std::unordered_map<uchar, uchar>                                           mSwapAuxValues;
    ::std::vector<::std::unique_ptr<::StructurePoolBlockRule>> const*            mBlockRules;
    ::std::vector<::std::unique_ptr<::StructurePoolBlockTagRule>> const*         mBlockTagRules;
    ::std::vector<::std::vector<::std::reference_wrapper<::HashedString const>>> mGroupedBlockIds;
    ::std::map<::HashedString, ::LegacyStructureSettings::IndexedName>           mIndexedNames;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI LegacyStructureSettings();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) LegacyStructureSettings(::Mirror mirror, ::Rotation rotation, ::Block const* ignoreBlock, ::BoundingBox const& boundingBox);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~LegacyStructureSettings();

#if defined(LL_PLAT_A)
    MCNAPI void addSwapAuxValue(int oldvariation, int variation);

    MCNAPI ::BoundingBox const& getBoundingBox();

    MCNAPI ::Mirror const& getMirror() const;

    MCNAPI ::BlockPos const& getRefPos() const;

    MCNAPI ::Rotation const& getRotation() const;
#endif

#if !defined(LL_PLAT_A)
    MCAPI ::LegacyStructureSettings& operator=(::LegacyStructureSettings const& rhs);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void placeWaterBelowSeaLevel(bool water);

    MCNAPI void setBlockRules(::std::vector<::std::unique_ptr<::StructurePoolBlockRule>> const* blockRules);

    MCNAPI void setBlockTagRules(::std::vector<::std::unique_ptr<::StructurePoolBlockTagRule>> const* blockTagRules);

    MCNAPI void setBoundingBox(::BoundingBox const& boundingBox);

    MCNAPI void setIgnoreBlock(::Block const* ignoreBlock);

    MCNAPI void setIntegrity(float integrity);

    MCNAPI void setMirror(::Mirror mirror);

    MCNAPI void setProjection(::Projection const projection);

    MCNAPI void setRefPos(::BlockPos const& refPos);

    MCNAPI void setRotation(::Rotation rotation);

    MCNAPI void setSeed(uint seed);

    MCNAPI LegacyStructureSettings(::LegacyStructureSettings const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    LegacyStructureSettings() = default;
#endif

#if defined(LL_PLAT_A)
    ::LegacyStructureSettings& operator=(::LegacyStructureSettings const& rhs) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    LegacyStructureSettings(LegacyStructureSettings const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void* $constructor(
        ::Mirror             mirror,
        ::Rotation           rotation,
        ::Block const*       ignoreBlock,
        ::BoundingBox const& boundingBox
    );

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LegacyStructureSettings const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
