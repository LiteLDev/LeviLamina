#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/editor/EditorProjectRegionManagerServiceProvider.h"
#include "mc/editor/services/IEditorService.h"

// auto generated forward declare list
// clang-format off
class Dimension;
namespace Bedrock::PubSub { class Subscription; }
namespace Editor { class ProjectRegion; }
namespace Editor { class ServiceProviderCollection; }
namespace Editor { struct ProjectRegionConfig; }
namespace Editor { struct ProjectRegionGlobalMetrics; }
namespace Editor { struct ProjectRegionManagerChunkProcessingState; }
namespace Scripting { template <typename T0> class Result_deprecated; }
namespace mce { class UUID; }
struct Bounds;
struct DimensionType;
// clang-format on

namespace Editor::Services {

class EditorProjectRegionManagerService : public ::Editor::Services::IEditorService,
                                          public ::Editor::Services::EditorProjectRegionManagerServiceProvider {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnk879b08;
    ::ll::UntypedStorage<8, 16> mUnkd7acda;
    ::ll::UntypedStorage<8, 48> mUnk7f0ae4;
    ::ll::UntypedStorage<8, 16> mUnk2f01ae;
    ::ll::UntypedStorage<8, 16> mUnk79056f;
    ::ll::UntypedStorage<8, 64> mUnkd99531;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EditorProjectRegionManagerService() /*override*/;

    virtual ::Scripting::Result_deprecated<void> init() /*override*/;

    virtual ::Scripting::Result_deprecated<void> ready() /*override*/;

    virtual ::Scripting::Result_deprecated<void> quit() /*override*/;

    virtual ::std::string_view getServiceName() const /*override*/;

    virtual ::WeakRef<::Editor::ProjectRegion> createRegion(
        ::Dimension&                         dimension,
        ::Editor::ProjectRegionConfig const& config,
        ::std::optional<uint64>              ownerId
    ) /*override*/;

    virtual ::Scripting::Result_deprecated<void> destroyRegion(::mce::UUID const& id) /*override*/;

    virtual ::std::vector<::WeakRef<::Editor::ProjectRegion>> getAllRegions() const /*override*/;

    virtual ::WeakRef<::Editor::ProjectRegion> getRegion(::mce::UUID const& id) const /*override*/;

    virtual ::Scripting::Result_deprecated<void> regenerateRegion(
        ::DimensionType                dimensionType,
        ::std::vector<::Bounds> const& boundsList,
        bool                           regenerateWorldWithExcludedBounds
    ) /*override*/;

    virtual ::Scripting::Result_deprecated<void>
    pruneRegion(::DimensionType dimensionType, ::std::vector<::Bounds> const& boundsList) /*override*/;

    virtual bool isProcessingChunks() const /*override*/;

    virtual ::std::optional<::Editor::ProjectRegionManagerChunkProcessingState> getChunkProcessingState() const
        /*override*/;

    virtual ::Editor::ProjectRegionGlobalMetrics collectMetrics() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription registerChunkProcessingChangeListener(
        ::std::function<void(::Scripting::Result_deprecated<::Editor::ProjectRegionManagerChunkProcessingState> const&)>
            callback
    ) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit EditorProjectRegionManagerService(::Editor::ServiceProviderCollection& providers);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorProjectRegionManagerService& operator=(EditorProjectRegionManagerService const&);
    EditorProjectRegionManagerService();
    EditorProjectRegionManagerService(EditorProjectRegionManagerService const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::ServiceProviderCollection& providers);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result_deprecated<void> $init();

    MCNAPI ::Scripting::Result_deprecated<void> $ready();

    MCNAPI ::Scripting::Result_deprecated<void> $quit();

    MCNAPI ::std::string_view $getServiceName() const;

    MCNAPI ::WeakRef<::Editor::ProjectRegion>
    $createRegion(::Dimension& dimension, ::Editor::ProjectRegionConfig const& config, ::std::optional<uint64> ownerId);

    MCNAPI ::Scripting::Result_deprecated<void> $destroyRegion(::mce::UUID const& id);

    MCNAPI ::std::vector<::WeakRef<::Editor::ProjectRegion>> $getAllRegions() const;

    MCNAPI ::WeakRef<::Editor::ProjectRegion> $getRegion(::mce::UUID const& id) const;

    MCNAPI ::Scripting::Result_deprecated<void> $regenerateRegion(
        ::DimensionType                dimensionType,
        ::std::vector<::Bounds> const& boundsList,
        bool                           regenerateWorldWithExcludedBounds
    );

    MCNAPI ::Scripting::Result_deprecated<void>
    $pruneRegion(::DimensionType dimensionType, ::std::vector<::Bounds> const& boundsList);

    MCNAPI bool $isProcessingChunks() const;

    MCNAPI ::std::optional<::Editor::ProjectRegionManagerChunkProcessingState> $getChunkProcessingState() const;

    MCNAPI ::Editor::ProjectRegionGlobalMetrics $collectMetrics() const;

    MCNAPI ::Bedrock::PubSub::Subscription $registerChunkProcessingChangeListener(
        ::std::function<void(::Scripting::Result_deprecated<::Editor::ProjectRegionManagerChunkProcessingState> const&)>
            callback
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForEditorProjectRegionManagerServiceProvider();

    MCNAPI static void** $vftableForIEditorService();
    // NOLINTEND
};

} // namespace Editor::Services
