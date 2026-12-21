#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#if defined(LL_PLAT_C)
#include "mc/world/level/levelgen/structure/StructureBlockPaletteLoadResult.h"
#endif

// auto generated forward declare list
// clang-format off
class Block;
class BlockPalette;
class CompoundTag;
class IUnknownBlockTypeRegistry;
// clang-format on

class StructureBlockPalette {
public:
    // StructureBlockPalette inner types declare
    // clang-format off
    struct NamedTickingQueueData;
    struct TickingQueueData;
    struct BlockPositionData;
    // clang-format on

    // StructureBlockPalette inner types define
    struct NamedTickingQueueData {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string mNamespace;
        ::std::string mEventName;
        uint64        mTickDelay;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI NamedTickingQueueData(::StructureBlockPalette::NamedTickingQueueData const&);
#endif

        MCNAPI ~NamedTickingQueueData();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        NamedTickingQueueData& operator=(NamedTickingQueueData const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void* $constructor(::StructureBlockPalette::NamedTickingQueueData const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct TickingQueueData {
    public:
        // member variables
        // NOLINTBEGIN
        int mTickDelay;
        // NOLINTEND
    };

    struct BlockPositionData {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::unique_ptr<::CompoundTag>                              mBlockEntityData;
        ::std::vector<::StructureBlockPalette::TickingQueueData>      mTickData;
        ::std::vector<::StructureBlockPalette::NamedTickingQueueData> mNamedTickData;
        ::std::vector<::std::unique_ptr<::CompoundTag>>               mNeighborChangedQueueData;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI BlockPositionData(::StructureBlockPalette::BlockPositionData const& rhs);

        MCNAPI ~BlockPositionData();
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        BlockPositionData() = default;

        BlockPositionData(::StructureBlockPalette::BlockPositionData&&) = default;

        ::StructureBlockPalette::BlockPositionData& operator=(::StructureBlockPalette::BlockPositionData&&) = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        BlockPositionData& operator=(BlockPositionData const&);
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        MCNAPI void* $constructor(::StructureBlockPalette::BlockPositionData const& rhs);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::unique_ptr<::CompoundTag>>                          mStructurePaletteIdToSerializationId;
    ::std::unordered_map<uint64, ::StructureBlockPalette::BlockPositionData> mBlockPositionData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~StructureBlockPalette();

#if defined(LL_PLAT_C)
    MCNAPI ::StructureBlockPaletteLoadResult _parseBlockPalette(::CompoundTag const& tag);

    MCNAPI ::StructureBlockPaletteLoadResult _parseBlockPositionDataList(::CompoundTag const& tag);

    MCNAPI void _saveBlockPalette(::CompoundTag& tag) const;

    MCNAPI void _saveBlockPositionDataList(::CompoundTag& tag) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI uint64 addMapping(::std::unique_ptr<::CompoundTag> serializationId);
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::StructureBlockPalette clone() const;
#endif

    MCNAPI ::Block const& getBlock(
        ::BlockPalette const&                                   blockPalette,
        uint64                                                  paletteId,
        ::Bedrock::NonOwnerPointer<::IUnknownBlockTypeRegistry> unknownBlockRegistry
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::StructureBlockPalette::BlockPositionData const* getBlockPositionData(
        uint64 blockIndex
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI uint64 getSize() const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::std::unique_ptr<::CompoundTag> save() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Block const* tryGetBlock(
        uint64                                                  paletteId,
        ::Bedrock::NonOwnerPointer<::IUnknownBlockTypeRegistry> unknownBlockRegistry
    ) const;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
