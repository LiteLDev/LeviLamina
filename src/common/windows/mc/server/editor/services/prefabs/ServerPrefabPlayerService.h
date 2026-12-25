#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/editor/services/IEditorService.h"
#include "mc/editor/services/PayloadStoreHelper.h"
#include "mc/server/editor/serviceproviders/ServerPrefabPlayerServiceProvider.h"

// auto generated forward declare list
// clang-format off
class Vec3;
namespace Bedrock::PubSub { class Subscription; }
namespace Editor { class ServiceProviderCollection; }
namespace Editor::Network { class PrefabDBClientInitializedPayload; }
namespace Editor::Network { class PrefabDBClientPlayerPositionUpdatePayload; }
namespace Editor::Network { class PrefabDBClientUserClickInstancePayload; }
namespace Editor::Prefabs { class PrefabDBPrefabInstance; }
namespace Editor::Prefabs { struct PrefabDBInstanceChangeEvent; }
namespace Editor::Prefabs { struct PrefabDBInstanceInteractionEvent; }
namespace Editor::Prefabs { struct PrefabDBTemplateChangeEvent; }
namespace Scripting { template <typename T0> class Result_deprecated; }
namespace mce { class UUID; }
// clang-format on

namespace Editor::Services {

class ServerPrefabPlayerService : public ::Editor::Services::IEditorService,
                                  public ::Editor::Prefabs::ServerPrefabPlayerServiceProvider,
                                  public ::Editor::Services::PayloadStoreHelper {
public:
    // ServerPrefabPlayerService inner types declare
    // clang-format off
    struct InstancePositionValidation;
    // clang-format on

    // ServerPrefabPlayerService inner types define
    struct InstancePositionValidation {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>  mUnkd5b51a;
        ::ll::UntypedStorage<8, 24> mUnk25b72e;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~InstancePositionValidation();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        InstancePositionValidation& operator=(InstancePositionValidation const&);
        InstancePositionValidation();
        InstancePositionValidation(InstancePositionValidation const&);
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
    ::ll::UntypedStorage<8, 8>  mUnk6f42fc;
    ::ll::UntypedStorage<4, 4>  mUnk8a51f6;
    ::ll::UntypedStorage<4, 4>  mUnkde0be5;
    ::ll::UntypedStorage<4, 12> mUnkae1c1a;
    ::ll::UntypedStorage<4, 4>  mUnk585813;
    ::ll::UntypedStorage<1, 1>  mUnk875908;
    ::ll::UntypedStorage<1, 1>  mUnk67704d;
    ::ll::UntypedStorage<8, 64> mUnk8990ca;
    ::ll::UntypedStorage<8, 16> mUnk698bd7;
    ::ll::UntypedStorage<8, 16> mUnk331c68;
    ::ll::UntypedStorage<8, 16> mUnk811ad4;
    ::ll::UntypedStorage<8, 48> mUnk70b14e;
    ::ll::UntypedStorage<8, 24> mUnkab4626;
    ::ll::UntypedStorage<8, 24> mUnk36383e;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ServerPrefabPlayerService() /*override*/;

    virtual ::Scripting::Result_deprecated<void> init() /*override*/;

    virtual ::Scripting::Result_deprecated<void> quit() /*override*/;

    virtual ::std::string_view getServiceName() const /*override*/;

    virtual void shouldCaptureMouseClicks(bool active) /*override*/;

    virtual ::Bedrock::PubSub::Subscription subscribeToPlayerInstanceInteractions(
        ::std::function<void(::Editor::Prefabs::PrefabDBInstanceInteractionEvent const&)> callback
    ) /*override*/;

    virtual void
    selectInstance(::WeakRef<::Editor::Prefabs::PrefabDBPrefabInstance> instanceRef, bool append) /*override*/;

    virtual void deselectInstance(::WeakRef<::Editor::Prefabs::PrefabDBPrefabInstance> instanceRef) /*override*/;

    virtual void clearSelectedInstances() /*override*/;

    virtual void findInstancesOfTemplate(
        ::mce::UUID const&                                                   templateId,
        ::std::vector<::WeakRef<::Editor::Prefabs::PrefabDBPrefabInstance>>& outInstances
    ) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit ServerPrefabPlayerService(::Editor::ServiceProviderCollection& providers);

    MCNAPI void _handleClientInitializedPayload(::Editor::Network::PrefabDBClientInitializedPayload const& payload);

    MCNAPI void _handleClientPlayerPositionUpdatePayload(
        ::Editor::Network::PrefabDBClientPlayerPositionUpdatePayload const& payload
    );

    MCNAPI void
    _handleClientUserClickInstancePayload(::Editor::Network::PrefabDBClientUserClickInstancePayload const& payload);

    MCNAPI void _handlePrefabDBInstanceChange(::Editor::Prefabs::PrefabDBInstanceChangeEvent const& event);

    MCNAPI void _handlePrefabDBTemplateChange(::Editor::Prefabs::PrefabDBTemplateChangeEvent const& event);

    MCNAPI void _processPendingEvents();

    MCNAPI void _updateVisibilityFromPlayer();

    MCNAPI ::Editor::Services::ServerPrefabPlayerService::InstancePositionValidation _validateInstancePosition(
        ::Editor::Prefabs::PrefabDBPrefabInstance const& instance,
        ::Vec3 const&                                    newPosition
    ) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerPrefabPlayerService& operator=(ServerPrefabPlayerService const&);
    ServerPrefabPlayerService();
    ServerPrefabPlayerService(ServerPrefabPlayerService const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::ServiceProviderCollection& providers);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result_deprecated<void> $init();

    MCNAPI ::Scripting::Result_deprecated<void> $quit();

    MCNAPI ::std::string_view $getServiceName() const;

    MCNAPI void $shouldCaptureMouseClicks(bool active);

    MCNAPI ::Bedrock::PubSub::Subscription $subscribeToPlayerInstanceInteractions(
        ::std::function<void(::Editor::Prefabs::PrefabDBInstanceInteractionEvent const&)> callback
    );

    MCNAPI void $selectInstance(::WeakRef<::Editor::Prefabs::PrefabDBPrefabInstance> instanceRef, bool append);

    MCNAPI void $deselectInstance(::WeakRef<::Editor::Prefabs::PrefabDBPrefabInstance> instanceRef);

    MCNAPI void $clearSelectedInstances();

    MCNAPI void $findInstancesOfTemplate(
        ::mce::UUID const&                                                   templateId,
        ::std::vector<::WeakRef<::Editor::Prefabs::PrefabDBPrefabInstance>>& outInstances
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForServerPrefabPlayerServiceProvider();

    MCNAPI static void** $vftableForIEditorService();
    // NOLINTEND
};

} // namespace Editor::Services
