#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/core/utility/NonOwnerPointer.h"
#endif

// auto generated forward declare list
// clang-format off
class Block;
class BlockType;
#if defined(LL_PLAT_A)
class IUnknownBlockTypeRegistry;
#endif
class Level;
struct BlockID;
struct NewBlockID;
struct NibblePair;
template <typename T0> class buffer_span;
// clang-format on

class BlockPalette {
public:
    // BlockPalette inner types declare
    // clang-format off
    struct ConstructorToken;
    // clang-format on

    // BlockPalette inner types define
    enum class PaletteType : int {
        Sequential = 0,
        Hashed     = 1,
    };

    struct ConstructorToken {};

public:
    // member variables
    // NOLINTBEGIN
    ::std::mutex                      mLegacyBlockStatesConversionWarningMutex;
    ::std::set<::std::pair<int, int>> mLegacyBlockStatesConversionWarningSet;
    ::std::vector<::Block const*>     mBlockFromNetworkId;
    ::Level*                          mLevel;
    // NOLINTEND

public:
    /// Walks every registered block type and appends each of its permutations to this palette.
    LLAPI void initFromBlockDefinitions();

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BlockPalette();

    virtual ::BlockPalette::PaletteType getPaletteType();

    virtual void appendBlock(::Block const& blockState);

    virtual ::Block const& getBlock(uint const& networkId) const;

    virtual void assignBlockNetworkId(::Block const& block, uint64 networkId) const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit BlockPalette(::Level& level);

#if defined(LL_PLAT_A)
    MCNAPI explicit BlockPalette(::BlockPalette::ConstructorToken);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void cacheBlockComponentData();

    MCNAPI ::Block const& getBlockFromLegacyData(::NewBlockID id, uint data) const;

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::NonOwnerPointer<::IUnknownBlockTypeRegistry> const getUnknownBlockTypeRegistry() const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI bool shouldWarnFor(::NewBlockID id, ushort data) const;
#endif

    MCNAPI ::Block const& switchBlock(::Block const& oldBlock, ::BlockType const& newBlockType) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockPalette(::BlockPalette const&) = default;

#if !defined(LL_PLAT_A)
    explicit BlockPalette(::BlockPalette::ConstructorToken);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockPalette& operator=(BlockPalette const&);
    BlockPalette();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Block const& convertLegacyBlock(::BlockID id, ushort data);

    MCNAPI static bool convertLegacyBlocks(
        ::buffer_span_mut<::Block const*> dst,
        ::buffer_span<::BlockID>          blockIDs,
        ::buffer_span<::NibblePair>       data,
        uint64                            volume
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Level& level);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BlockPalette::ConstructorToken);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::BlockPalette::PaletteType $getPaletteType();

    MCNAPI void $appendBlock(::Block const& blockState);

    MCNAPI ::Block const& $getBlock(uint const& networkId) const;

    MCNAPI void $assignBlockNetworkId(::Block const& block, uint64 networkId) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
