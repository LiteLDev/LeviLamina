#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/EnableGetWeakRef.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockPos;
class BoundingBox;
class ChunkSource;
class Dimension;
class LevelChunk;
namespace Editor { class RelativeVolumeListBlockVolume; }
namespace Editor { struct ProjectRegionConfig; }
namespace Scripting { template <typename T0> class Result_deprecated; }
namespace mce { class UUID; }
struct Bounds;
// clang-format on

namespace Editor {

class ProjectRegion : public ::EnableGetWeakRef<::Editor::ProjectRegion> {
public:
    // ProjectRegion inner types declare
    // clang-format off
    struct AvailabilityRequest;
    struct BlockOperationAreaRequest;
    // clang-format on

    // ProjectRegion inner types define
    struct AvailabilityRequest {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 16> mUnk40b316;
        ::ll::UntypedStorage<8, 8>  mUnk74d7f6;
        ::ll::UntypedStorage<4, 52> mUnkd12af9;
        ::ll::UntypedStorage<8, 64> mUnkb6a852;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        AvailabilityRequest(::std::function<void(::Scripting::Result_deprecated<void>)>, ::std::optional<::Bounds>);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        AvailabilityRequest& operator=(AvailabilityRequest const&);
        AvailabilityRequest();
        // NOLINTEND
    };

    struct BlockOperationAreaRequest {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 16>  mUnk4d8946;
        ::ll::UntypedStorage<8, 8>   mUnkc56775;
        ::ll::UntypedStorage<8, 112> mUnke9e104;
        ::ll::UntypedStorage<8, 64>  mUnkcf8e45;
        ::ll::UntypedStorage<8, 24>  mUnkd23407;
        ::ll::UntypedStorage<1, 1>   mUnk17d311;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        BlockOperationAreaRequest(
            ::Editor::RelativeVolumeListBlockVolume,
            ::std::function<void(
                ::Editor::RelativeVolumeListBlockVolume const&,
                ::std::optional<::Scripting::Result_deprecated<void>>
            )>
        );
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        BlockOperationAreaRequest& operator=(BlockOperationAreaRequest const&);
        BlockOperationAreaRequest();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnkb98f76;
    ::ll::UntypedStorage<1, 1>  mUnkefe58d;
    ::ll::UntypedStorage<8, 16> mUnk1a7c9c;
    ::ll::UntypedStorage<8, 8>  mUnk138e20;
    ::ll::UntypedStorage<8, 8>  mUnkd3d30e;
    ::ll::UntypedStorage<8, 16> mUnk5ee65c;
    ::ll::UntypedStorage<8, 8>  mUnk99bda5;
    ::ll::UntypedStorage<8, 16> mUnk39aa84;
    ::ll::UntypedStorage<4, 48> mUnkaa87ae;
    ::ll::UntypedStorage<8, 64> mUnk4f6a2f;
    ::ll::UntypedStorage<8, 24> mUnk901579;
    ::ll::UntypedStorage<8, 24> mUnk498278;
    ::ll::UntypedStorage<8, 48> mUnk8c20d3;
    ::ll::UntypedStorage<4, 52> mUnkc4617b;
    ::ll::UntypedStorage<4, 16> mUnkf857db;
    ::ll::UntypedStorage<8, 16> mUnkf0e7f2;
    ::ll::UntypedStorage<8, 16> mUnk499213;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI
    ProjectRegion(::Dimension& dimension, ::Editor::ProjectRegionConfig const& config, ::std::optional<uint64> ownerId);

    MCNAPI ~ProjectRegion();

    MCNAPI void _destroy();

    MCNAPI void _initialize(::Dimension& dimension);

    MCNAPI bool _isBoundsAvailable(::Bounds const& bounds) const;

    MCNAPI void _onChunkLoaded(::ChunkSource&, ::LevelChunk& levelChunk, int);

    MCNAPI void _onChunkUnloaded(::LevelChunk& levelChunk);

    MCNAPI void _processAvailability();

    MCNAPI void _processBlockOperationAreas();

    MCNAPI void _processBounds();

    MCNAPI void _refreshChunksToProcess();

    MCNAPI bool isAreaAvailable(::BoundingBox const& area);

    MCNAPI bool isLocationAvailable(::BlockPos const& loc) const;

    MCNAPI ::Scripting::Result_deprecated<::mce::UUID> requestAvailabilityCheck(
        ::std::function<void(::Scripting::Result_deprecated<void>)> callback,
        ::std::optional<::Bounds>                                   bounds
    );

    MCNAPI ::Scripting::Result_deprecated<::mce::UUID> requestBlockOperationArea(
        ::Editor::RelativeVolumeListBlockVolume volume,
        ::std::function<
            void(::Editor::RelativeVolumeListBlockVolume const&, ::std::optional<::Scripting::Result_deprecated<void>>)>
            callback
    );

    MCNAPI ::Scripting::Result_deprecated<void> requestBoundsUpdate(::Bounds const& bounds);

    MCNAPI ::Scripting::Result_deprecated<void> requestExpandToInclude(::Bounds const& bounds);

    MCNAPI ::Scripting::Result_deprecated<void> requestMove(::BlockPos const& center);

    MCNAPI ::Scripting::Result_deprecated<void> setBlock(::BlockPos const& pos, ::Block const& block);

    MCNAPI ::Scripting::Result_deprecated<void> tryDimensionTransfer(::Dimension& newDimension);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ProjectRegion& operator=(ProjectRegion const&);
    ProjectRegion();
    ProjectRegion(ProjectRegion const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::Dimension& dimension, ::Editor::ProjectRegionConfig const& config, ::std::optional<uint64> ownerId);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor
