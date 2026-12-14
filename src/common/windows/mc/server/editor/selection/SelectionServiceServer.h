#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/editor/selection/SelectionServiceProvider.h"
#include "mc/editor/services/IEditorService.h"
#include "mc/editor/services/PayloadStoreHelper.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class BoundingBox;
namespace Editor { class ProjectRegion; }
namespace Editor { class ServiceProviderCollection; }
namespace Editor { struct CoroutineStatus; }
namespace Editor { template <typename T0, typename T1> class Task; }
namespace Editor::Coroutine { class CoroutineTaskContext; }
namespace Editor::Network { class SelectionVolumeUpdate; }
namespace Editor::Selection { class SelectionContainerEntity; }
namespace Editor::Selection { class SelectionContainerVolume; }
namespace Editor::Selection { struct SelectionVolumeEvent; }
namespace Scripting { template <typename T0> class Result_deprecated; }
// clang-format on

namespace Editor::Services {

class SelectionServiceServer : public ::Editor::Services::IEditorService,
                               public ::Editor::Services::SelectionServiceProvider,
                               public ::Editor::Services::PayloadStoreHelper {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 176> mUnkd10470;
    ::ll::UntypedStorage<8, 16>  mUnk3e9b24;
    ::ll::UntypedStorage<8, 16>  mUnk662536;
    ::ll::UntypedStorage<8, 16>  mUnk33c71f;
    ::ll::UntypedStorage<8, 56>  mUnk126b6b;
    ::ll::UntypedStorage<8, 8>   mUnka13fb7;
    ::ll::UntypedStorage<8, 8>   mUnk124058;
    ::ll::UntypedStorage<8, 8>   mUnk304dc9;
    ::ll::UntypedStorage<1, 1>   mUnk1ab499;
    ::ll::UntypedStorage<8, 64>  mUnk674573;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SelectionServiceServer() /*override*/;

    virtual ::Scripting::Result_deprecated<void> init() /*override*/;

    virtual ::Scripting::Result_deprecated<void> ready() /*override*/;

    virtual ::Scripting::Result_deprecated<void> quit() /*override*/;

    virtual ::std::string_view getServiceName() const /*override*/;

    virtual ::Editor::Selection::SelectionContainerVolume const& containerVolume() const /*override*/;

    virtual ::Editor::Selection::SelectionContainerEntity const& containerEntity() const /*override*/;

    virtual ::Editor::Selection::SelectionContainerVolume& containerVolumeNonConst() /*override*/;

    virtual ::Editor::Selection::SelectionContainerEntity& containerEntityNonConst() /*override*/;

    virtual ::WeakRef<::Editor::ProjectRegion> getVolumeRegion() const /*override*/;

    virtual uint64 generateManifest() /*override*/;

    virtual uint64 generateManifestWithCallback(
        ::std::function<
            void(::Scripting::Result_deprecated<::Editor::Services::SelectionServiceProvider::ManifestState> const&)>
            callback
    ) /*override*/;

    virtual ::Editor::Services::SelectionServiceProvider::ManifestState const& getCurrentManifest() const /*override*/;

    virtual void deselectBlocksAsync(
        ::std::string const&                                                 blockIdentifier,
        ::std::function<void(::Scripting::Result_deprecated<uint64> const&)> callback
    ) /*override*/;

    virtual void replaceBlocksAsync(
        ::std::string const&                                                 fromBlockIdentifier,
        ::std::string const&                                                 toBlockIdentifier,
        ::std::function<void(::Scripting::Result_deprecated<uint64> const&)> callback
    ) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit SelectionServiceServer(::Editor::ServiceProviderCollection& providers);

    MCNAPI void _cancelPreviousGeneration();

    MCNAPI void _completeManifestWithEmptyState();

    MCNAPI ::Editor::Task<void, ::Editor::CoroutineStatus> _generateManifestTask(
        ::Editor::Coroutine::CoroutineTaskContext& context,
        ::std::vector<::BlockPos>                  positions,
        ::BoundingBox                              bounds,
        uint64                                     generationId
    );

    MCNAPI void _handleRegionUpdate(::Editor::Selection::SelectionVolumeEvent const& evt);

    MCNAPI void _handleVolumeUpdate(::Editor::Network::SelectionVolumeUpdate const& payload);

    MCNAPI void _startManifestGeneration();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SelectionServiceServer& operator=(SelectionServiceServer const&);
    SelectionServiceServer();
    SelectionServiceServer(SelectionServiceServer const&);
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

    MCNAPI ::Editor::Selection::SelectionContainerVolume const& $containerVolume() const;

    MCNAPI ::Editor::Selection::SelectionContainerEntity const& $containerEntity() const;

    MCNAPI ::Editor::Selection::SelectionContainerVolume& $containerVolumeNonConst();

    MCNAPI ::Editor::Selection::SelectionContainerEntity& $containerEntityNonConst();

    MCNAPI ::WeakRef<::Editor::ProjectRegion> $getVolumeRegion() const;

    MCNAPI uint64 $generateManifest();

    MCNAPI uint64 $generateManifestWithCallback(
        ::std::function<
            void(::Scripting::Result_deprecated<::Editor::Services::SelectionServiceProvider::ManifestState> const&)>
            callback
    );

    MCNAPI ::Editor::Services::SelectionServiceProvider::ManifestState const& $getCurrentManifest() const;

    MCNAPI void $deselectBlocksAsync(
        ::std::string const&                                                 blockIdentifier,
        ::std::function<void(::Scripting::Result_deprecated<uint64> const&)> callback
    );

    MCNAPI void $replaceBlocksAsync(
        ::std::string const&                                                 fromBlockIdentifier,
        ::std::string const&                                                 toBlockIdentifier,
        ::std::function<void(::Scripting::Result_deprecated<uint64> const&)> callback
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForIEditorService();

    MCNAPI static void** $vftableForSelectionServiceProvider();
    // NOLINTEND
};

} // namespace Editor::Services
