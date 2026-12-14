#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/WeakRef.h"

// auto generated forward declare list
// clang-format off
class Dimension;
namespace Bedrock::PubSub { class Subscription; }
namespace Editor { class ProjectRegion; }
namespace Editor { struct ProjectRegionConfig; }
namespace Editor { struct ProjectRegionGlobalMetrics; }
namespace Editor { struct ProjectRegionManagerChunkProcessingState; }
namespace Scripting { template <typename T0> class Result_deprecated; }
namespace mce { class UUID; }
struct Bounds;
struct DimensionType;
// clang-format on

namespace Editor::Services {

class EditorProjectRegionManagerServiceProvider {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EditorProjectRegionManagerServiceProvider() = default;

    virtual ::WeakRef<::Editor::ProjectRegion> createRegion(
        ::Dimension&                         dimension,
        ::Editor::ProjectRegionConfig const& config,
        ::std::optional<uint64>              ownerId
    ) = 0;

    virtual ::std::vector<::WeakRef<::Editor::ProjectRegion>> getAllRegions() const = 0;

    virtual ::Scripting::Result_deprecated<void> destroyRegion(::mce::UUID const& id) = 0;

    virtual ::WeakRef<::Editor::ProjectRegion> getRegion(::mce::UUID const& id) const = 0;

    virtual ::Scripting::Result_deprecated<void> regenerateRegion(
        ::DimensionType                dimensionType,
        ::std::vector<::Bounds> const& boundsList,
        bool                           regenerateWorldWithExcludedBounds
    ) = 0;

    virtual ::Scripting::Result_deprecated<void>
    pruneRegion(::DimensionType dimensionType, ::std::vector<::Bounds> const& boundsList) = 0;

    virtual bool isProcessingChunks() const = 0;

    virtual ::std::optional<::Editor::ProjectRegionManagerChunkProcessingState> getChunkProcessingState() const = 0;

    virtual ::Editor::ProjectRegionGlobalMetrics collectMetrics() const = 0;

    virtual ::Bedrock::PubSub::Subscription registerChunkProcessingChangeListener(
        ::std::function<void(::Scripting::Result_deprecated<::Editor::ProjectRegionManagerChunkProcessingState> const&)>
            callback
    ) = 0;
    // NOLINTEND
};

} // namespace Editor::Services
