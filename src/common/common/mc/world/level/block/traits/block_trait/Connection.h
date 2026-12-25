#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/traits/block_trait/ITrait.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockPos;
class BlockType;
class CompoundTag;
class IConstBlockSource;
class NeighborBlockDirections;
namespace Bedrock { template <typename T0, auto T1> class EnumSet; }
#if defined(LL_PLAT_A)
namespace BlockTrait { class IConnectionUpdateCallback; }
#endif
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace BlockTrait {

class Connection : public ::BlockTrait::ITrait {
public:
    // Connection inner types declare
    // clang-format off
    struct EnabledConnectionStatesContainer;
    // clang-format on

    // Connection inner types define
    enum class EnabledConnectionStates : int {
        Cardinal = 0,
        Vertical = 1,
        _Count   = 2,
    };

    enum class Type : int {
        Standard = 0,
    };

    struct EnabledConnectionStatesContainer {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1> mStates;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    int                                                        mUpdateFlags;
    ::BlockTrait::Connection::Type                             mType;
    ::BlockTrait::Connection::EnabledConnectionStatesContainer mEnabledConnectionStates;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connection() /*override*/;

    virtual void applyToBlockType(::BlockType& blockType) const /*override*/;

    virtual void initializeFromNetwork(::CompoundTag const& compoundTag, ::cereal::ReflectionCtx const&) /*override*/;

    virtual ::std::unique_ptr<::CompoundTag> _buildNetworkTag(::cereal::ReflectionCtx const&) const /*override*/;

    virtual ::std::string const& _getName() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::
        EnumSet<::BlockTrait::Connection::EnabledConnectionStates, (::BlockTrait::Connection::EnabledConnectionStates)2>
        getEnabledConnectionStates() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connection() = default;

    Connection(
        ::BlockTrait::Connection::Type,
        ::Bedrock::EnumSet<
            ::BlockTrait::Connection::EnabledConnectionStates,
            (::BlockTrait::Connection::EnabledConnectionStates)2>,
        int
    );
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void applyConnectionToBlockType(
        ::BlockType&                                               blockType,
        ::NeighborBlockDirections const&                           directions,
        ::std::unique_ptr<::BlockTrait::IConnectionUpdateCallback> callback,
        int                                                        updateFlags
    );

    MCNAPI static void applyCustomConnectionToBlockType(
        ::BlockType& blockType,
        ::Bedrock::EnumSet<
            ::BlockTrait::Connection::EnabledConnectionStates,
            (::BlockTrait::Connection::EnabledConnectionStates)2> enabledConnectionStates,
        ::Block const& (*updateFunction)(
            ::IConstBlockSource const&,
            ::Block const&,
            ::BlockPos const&,
            ::NeighborBlockDirections
        ),
        int updateFlags
    );
#endif

    MCNAPI static void applyCustomConnectionToBlockType(
        ::BlockType&              blockType,
        ::NeighborBlockDirections enabledDirections,
        ::Block const& (*updateFunction)(
            ::IConstBlockSource const&,
            ::Block const&,
            ::BlockPos const&,
            ::NeighborBlockDirections
        ),
        int updateFlags
    );

#if defined(LL_PLAT_A)
    MCNAPI static ::BlockTrait::Connection createStandardConnectionTrait(
        ::Bedrock::EnumSet<
            ::BlockTrait::Connection::EnabledConnectionStates,
            (::BlockTrait::Connection::EnabledConnectionStates)2> enabledConnectionStates,
        int                                                       updateFlags
    );
#endif

    MCNAPI static ::NeighborBlockDirections getConnectedDirections(
        ::IConstBlockSource const& region,
        ::Block const&             block,
        ::BlockPos const&          pos,
        ::NeighborBlockDirections  directionsToCheck
    );

#if defined(LL_PLAT_A)
    MCNAPI static ::std::string const& getName();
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
    MCNAPI void $applyToBlockType(::BlockType& blockType) const;

    MCNAPI void $initializeFromNetwork(::CompoundTag const& compoundTag, ::cereal::ReflectionCtx const&);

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
