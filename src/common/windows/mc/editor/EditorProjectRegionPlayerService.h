#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/editor/EditorProjectRegionPlayerServiceProvider.h"
#include "mc/editor/services/IEditorService.h"

// auto generated forward declare list
// clang-format off
namespace Editor { class ProjectRegion; }
namespace Editor { class ServiceProviderCollection; }
namespace Editor { struct ProjectRegionConfig; }
namespace Editor { struct ProjectRegionGlobalMetrics; }
namespace Scripting { template <typename T0> class Result_deprecated; }
namespace mce { class UUID; }
struct DimensionType;
// clang-format on

namespace Editor::Services {

class EditorProjectRegionPlayerService : public ::Editor::Services::IEditorService,
                                         public ::Editor::Services::EditorProjectRegionPlayerServiceProvider {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk7186e6;
    ::ll::UntypedStorage<8, 16> mUnk97d524;
    ::ll::UntypedStorage<8, 64> mUnke3556c;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EditorProjectRegionPlayerService() /*override*/;

    virtual ::Scripting::Result_deprecated<void> init() /*override*/;

    virtual ::Scripting::Result_deprecated<void> ready() /*override*/;

    virtual ::Scripting::Result_deprecated<void> quit() /*override*/;

    virtual ::std::string_view getServiceName() const /*override*/;

    virtual ::WeakRef<::Editor::ProjectRegion> createRegion(::Editor::ProjectRegionConfig const& config) /*override*/;

    virtual ::Scripting::Result_deprecated<void> destroyRegion(::mce::UUID const& id) /*override*/;

    virtual ::std::vector<::WeakRef<::Editor::ProjectRegion>> getAllRegions() const /*override*/;

    virtual ::WeakRef<::Editor::ProjectRegion> getRegion(::mce::UUID const& id) const /*override*/;

    virtual ::Editor::ProjectRegionGlobalMetrics collectMetrics() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit EditorProjectRegionPlayerService(::Editor::ServiceProviderCollection& providers);

    MCNAPI void _handleDimensionChange(::DimensionType, ::DimensionType);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorProjectRegionPlayerService& operator=(EditorProjectRegionPlayerService const&);
    EditorProjectRegionPlayerService();
    EditorProjectRegionPlayerService(EditorProjectRegionPlayerService const&);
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

    MCNAPI ::WeakRef<::Editor::ProjectRegion> $createRegion(::Editor::ProjectRegionConfig const& config);

    MCNAPI ::Scripting::Result_deprecated<void> $destroyRegion(::mce::UUID const& id);

    MCNAPI ::std::vector<::WeakRef<::Editor::ProjectRegion>> $getAllRegions() const;

    MCNAPI ::WeakRef<::Editor::ProjectRegion> $getRegion(::mce::UUID const& id) const;

    MCNAPI ::Editor::ProjectRegionGlobalMetrics $collectMetrics() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForEditorProjectRegionPlayerServiceProvider();

    MCNAPI static void** $vftableForIEditorService();
    // NOLINTEND
};

} // namespace Editor::Services
