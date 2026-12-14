#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/traits/block_trait/ITrait.h"
#include "mc/world/level/block/traits/block_trait/MultiBlockPlacementDirectionBehavior.h"

// auto generated forward declare list
// clang-format off
class BlockType;
class CompoundTag;
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace BlockTrait {

class MultiBlock : public ::BlockTrait::ITrait {
public:
    // MultiBlock inner types declare
    // clang-format off
    struct EnabledStates;
    // clang-format on

    // MultiBlock inner types define
    struct EnabledStates {
    public:
        // member variables
        // NOLINTBEGIN
        bool mEnableMultiBlockState;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        EnabledStates() = default;

        explicit EnabledStates(bool);
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::BlockTrait::MultiBlock::EnabledStates            mStates;
    uchar                                              mDirection;
    uchar                                              mPartCount;
    ::BlockTrait::MultiBlockPlacementDirectionBehavior mPlacementBehavior;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const&) /*override*/;

    virtual void applyToBlockType(::BlockType& blockType) const /*override*/;

    virtual ::std::unique_ptr<::CompoundTag> _buildNetworkTag(::cereal::ReflectionCtx const&) const /*override*/;

    virtual ::std::string const& _getName() const /*override*/;

    virtual ~MultiBlock() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit MultiBlock(::BlockTrait::MultiBlock::EnabledStates const&);

    MultiBlock(uchar, uchar);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MultiBlock();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const&);

    MCNAPI void $applyToBlockType(::BlockType& blockType) const;

    MCNAPI ::std::unique_ptr<::CompoundTag> $_buildNetworkTag(::cereal::ReflectionCtx const&) const;

    MCNAPI ::std::string const& $_getName() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace BlockTrait
