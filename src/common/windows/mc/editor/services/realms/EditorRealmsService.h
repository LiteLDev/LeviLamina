#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/EditorRealmsServiceAvailability.h"
#include "mc/editor/RealmsServiceStatus.h"
#include "mc/editor/RealmsWorldUploadResult.h"
#include "mc/editor/serviceproviders/EditorRealmsServiceProvider.h"
#include "mc/editor/services/IEditorService.h"
#include "mc/editor/services/PayloadStoreHelper.h"

// auto generated forward declare list
// clang-format off
class WeakEntityRef;
namespace Bedrock::PubSub { class Subscription; }
namespace Editor { class GameOptions; }
namespace Editor { class ServiceProviderCollection; }
namespace Editor::Network { class EditorRealmsStatusPayload; }
namespace Editor::Services { struct EditorRealmsWorld; }
namespace Editor::Services { struct EditorRealmsWorldSlot; }
namespace Scripting { template <typename T0> class Result_deprecated; }
// clang-format on

namespace Editor::Services {

class EditorRealmsService : public ::Editor::Services::IEditorService,
                            public ::Editor::Services::EditorRealmsServiceProvider,
                            public ::Editor::Services::PayloadStoreHelper {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk4dc349;
    ::ll::UntypedStorage<8, 24> mUnk9eeff7;
    ::ll::UntypedStorage<4, 4>  mUnk87f694;
    ::ll::UntypedStorage<4, 4>  mUnkb70ef0;
    ::ll::UntypedStorage<8, 16> mUnk9140ee;
    ::ll::UntypedStorage<8, 48> mUnk927b34;
    ::ll::UntypedStorage<8, 48> mUnkb00d66;
    ::ll::UntypedStorage<8, 48> mUnkcba4cc;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EditorRealmsService() /*override*/;

    virtual ::Scripting::Result_deprecated<void> init() /*override*/;

    virtual ::Scripting::Result_deprecated<void> quit() /*override*/;

    virtual ::Scripting::Result_deprecated<void> ready() /*override*/;

    virtual ::std::string_view getServiceName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription listenForRealmsWorldListLoaded(
        ::std::function<void(::std::vector<::Editor::Services::EditorRealmsWorld>)> callback
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription listenForRealmsWorldSlotsLoaded(
        ::std::function<void(::std::vector<::Editor::Services::EditorRealmsWorldSlot>)> callback
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    listenForRealmsWorldDownload(::std::function<void(bool)> callback) /*override*/;

    virtual ::std::vector<::Editor::Services::EditorRealmsWorld> const getRealmWorldlist() const /*override*/;

    virtual ::std::vector<::Editor::Services::EditorRealmsWorldSlot> const getSlots() const /*override*/;

    virtual ::Editor::Services::RealmsServiceStatus const getServiceStatus() const /*override*/;

    virtual void beginUploadToRealms(
        ::std::string                                                             realmsWorldId,
        int                                                                       slotId,
        ::WeakEntityRef                                                           playerRef,
        ::Editor::GameOptions const&                                              gameOptions,
        ::std::function<void(::Editor::Services::RealmsWorldUploadResult const&)> callback
    ) /*override*/;

    virtual void beginLoadRealmWorldList(::WeakEntityRef playerRef) /*override*/;

    virtual void beginLoadRealmSlots(::std::string const& worldId, ::WeakEntityRef playerRef) /*override*/;

    virtual void beginDownloadWorld(::std::string const& worldId, int slotId, ::WeakEntityRef playerRef) /*override*/;

    virtual void loadRealmsWorldList() /*override*/;

    virtual void loadRealmsWorldSlots(::std::string const& worldId) /*override*/;

    virtual void downloadRealmWorld(::std::string const& worldId, int const slotId) /*override*/;

    virtual bool const canUploadWorld() const /*override*/;

    virtual ::Editor::Services::EditorRealmsServiceAvailability const isRealmsServiceAvailable() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit EditorRealmsService(::Editor::ServiceProviderCollection& providers);

    MCNAPI void _handleServiceStatusPayload(::Editor::Network::EditorRealmsStatusPayload const& payload);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorRealmsService& operator=(EditorRealmsService const&);
    EditorRealmsService();
    EditorRealmsService(EditorRealmsService const&);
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

    MCNAPI ::Scripting::Result_deprecated<void> $quit();

    MCNAPI ::Scripting::Result_deprecated<void> $ready();

    MCNAPI ::std::string_view $getServiceName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $listenForRealmsWorldListLoaded(
        ::std::function<void(::std::vector<::Editor::Services::EditorRealmsWorld>)> callback
    );

    MCNAPI ::Bedrock::PubSub::Subscription $listenForRealmsWorldSlotsLoaded(
        ::std::function<void(::std::vector<::Editor::Services::EditorRealmsWorldSlot>)> callback
    );

    MCNAPI ::Bedrock::PubSub::Subscription $listenForRealmsWorldDownload(::std::function<void(bool)> callback);

    MCNAPI ::std::vector<::Editor::Services::EditorRealmsWorld> const $getRealmWorldlist() const;

    MCNAPI ::std::vector<::Editor::Services::EditorRealmsWorldSlot> const $getSlots() const;

    MCNAPI ::Editor::Services::RealmsServiceStatus const $getServiceStatus() const;

    MCNAPI void $beginUploadToRealms(
        ::std::string                                                             realmsWorldId,
        int                                                                       slotId,
        ::WeakEntityRef                                                           playerRef,
        ::Editor::GameOptions const&                                              gameOptions,
        ::std::function<void(::Editor::Services::RealmsWorldUploadResult const&)> callback
    );

    MCNAPI void $beginLoadRealmWorldList(::WeakEntityRef playerRef);

    MCNAPI void $beginLoadRealmSlots(::std::string const& worldId, ::WeakEntityRef playerRef);

    MCNAPI void $beginDownloadWorld(::std::string const& worldId, int slotId, ::WeakEntityRef playerRef);

    MCNAPI void $loadRealmsWorldList();

    MCNAPI void $loadRealmsWorldSlots(::std::string const& worldId);

    MCNAPI void $downloadRealmWorld(::std::string const& worldId, int const slotId);

    MCNAPI bool const $canUploadWorld() const;

    MCNAPI ::Editor::Services::EditorRealmsServiceAvailability const $isRealmsServiceAvailable() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForEditorRealmsServiceProvider();

    MCNAPI static void** $vftableForIEditorService();
    // NOLINTEND
};

} // namespace Editor::Services
