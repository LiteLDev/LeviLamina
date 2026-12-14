#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/editor/ServerAnnotationPlayerServiceProvider.h"
#include "mc/editor/services/IEditorService.h"
#include "mc/editor/services/PayloadStoreHelper.h"

// auto generated forward declare list
// clang-format off
namespace Editor { class ServiceProviderCollection; }
namespace Editor::Annotations { class AnnotationInstance; }
namespace Editor::Annotations { class AnnotationMetadata; }
namespace Editor::Network { class AnnotationClientInitializedPayload; }
namespace Editor::Network { class AnnotationClientPlayerPositionUpdatePayload; }
namespace Scripting { template <typename T0> class Result_deprecated; }
struct DimensionType;
// clang-format on

namespace Editor::Services {

class ServerAnnotationPlayerService : public ::Editor::Services::IEditorService,
                                      public ::Editor::Services::ServerAnnotationPlayerServiceProvider,
                                      public ::Editor::Services::PayloadStoreHelper {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkf58782;
    ::ll::UntypedStorage<4, 4>  mUnkaf2add;
    ::ll::UntypedStorage<4, 12> mUnkbbe244;
    ::ll::UntypedStorage<4, 4>  mUnk8183e5;
    ::ll::UntypedStorage<8, 64> mUnk5c40f6;
    ::ll::UntypedStorage<8, 64> mUnk85930f;
    ::ll::UntypedStorage<1, 1>  mUnkdb1104;
    ::ll::UntypedStorage<8, 16> mUnk5840ea;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ServerAnnotationPlayerService() /*override*/;

    virtual ::Scripting::Result_deprecated<void> init() /*override*/;

    virtual ::Scripting::Result_deprecated<void> ready() /*override*/;

    virtual ::Scripting::Result_deprecated<void> quit() /*override*/;

    virtual ::std::string_view getServiceName() const /*override*/;

    virtual void setShowAnnotations(bool showAnnotations) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit ServerAnnotationPlayerService(::Editor::ServiceProviderCollection& providers);

    MCNAPI void _handleClientInitializedPayload(::Editor::Network::AnnotationClientInitializedPayload const& payload);

    MCNAPI void _handleClientPlayerPositionUpdatePayload(
        ::Editor::Network::AnnotationClientPlayerPositionUpdatePayload const& payload
    );

    MCNAPI bool _isInVisibleRange(::WeakRef<::Editor::Annotations::AnnotationMetadata> const& metadataRef) const;

    MCNAPI void _sendData(::WeakRef<::Editor::Annotations::AnnotationInstance> const& instanceRef);

    MCNAPI void _sendMetadata(::WeakRef<::Editor::Annotations::AnnotationMetadata> const& metadataRef);

    MCNAPI void _sendVisibilityUpdate(::DimensionType const& oldDimension, ::DimensionType const& newDimension);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerAnnotationPlayerService& operator=(ServerAnnotationPlayerService const&);
    ServerAnnotationPlayerService();
    ServerAnnotationPlayerService(ServerAnnotationPlayerService const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string_view const& serviceName();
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

    MCNAPI void $setShowAnnotations(bool showAnnotations);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForIEditorService();

    MCNAPI static void** $vftableForServerAnnotationPlayerServiceProvider();
    // NOLINTEND
};

} // namespace Editor::Services
