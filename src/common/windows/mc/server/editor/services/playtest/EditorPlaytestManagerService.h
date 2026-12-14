#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/services/IEditorService.h"
#include "mc/editor/services/playtest/SessionResult.h"
#include "mc/server/editor/serviceproviders/EditorPlayerPlaytestServiceProvider.h"
#include "mc/server/editor/serviceproviders/EditorPlaytestManagerServiceProvider.h"

// auto generated forward declare list
// clang-format off
class WeakEntityRef;
namespace Editor { class GameOptions; }
namespace Editor { class ServiceProviderCollection; }
namespace Editor::Network { class PlaytestBeginSessionTransferResponsePayload; }
namespace Scripting { template <typename T0> class Result_deprecated; }
namespace mce { class UUID; }
// clang-format on

namespace Editor::Services {

class EditorPlaytestManagerService : public ::Editor::Services::IEditorService,
                                     public ::Editor::Services::EditorPlaytestManagerServiceProvider,
                                     public ::Editor::Services::EditorPlayerPlaytestServiceProvider {
public:
    // EditorPlaytestManagerService inner types declare
    // clang-format off
    struct PlayerSessionInfo;
    // clang-format on

    // EditorPlaytestManagerService inner types define
    enum class SessionState : int {
        Idle                     = 0,
        Archiving                = 1,
        ArchiveComplete          = 2,
        AwaitingTransferResponse = 3,
        ExecutingTransfer        = 4,
        ReturningToEditor        = 5,
    };

    using PlayerSessionInfoMap =
        ::std::unordered_map<::mce::UUID, ::Editor::Services::EditorPlaytestManagerService::PlayerSessionInfo>;

    struct PlayerSessionInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 16> mUnkf0b9ce;
        ::ll::UntypedStorage<4, 4>  mUnk56c32e;
        ::ll::UntypedStorage<4, 4>  mUnk36d694;
        ::ll::UntypedStorage<8, 32> mUnk37f28a;
        ::ll::UntypedStorage<8, 32> mUnk4cd233;
        ::ll::UntypedStorage<8, 64> mUnkb25775;
        ::ll::UntypedStorage<1, 1>  mUnkb28cb0;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~PlayerSessionInfo();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        PlayerSessionInfo& operator=(PlayerSessionInfo const&);
        PlayerSessionInfo();
        PlayerSessionInfo(PlayerSessionInfo const&);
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
    ::ll::UntypedStorage<8, 64> mUnk697206;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EditorPlaytestManagerService() /*override*/;

    virtual ::Scripting::Result_deprecated<void> init() /*override*/;

    virtual ::Scripting::Result_deprecated<void> quit() /*override*/;

    virtual ::std::string_view getServiceName() const /*override*/;

    virtual ::Editor::Playtest::SessionResult getPlaytestSessionAvailability(::WeakEntityRef playerRef) /*override*/;

    virtual void beginPlaytestSession(
        ::WeakEntityRef                                                 playerRef,
        ::Editor::GameOptions const&                                    options,
        ::std::function<void(::Editor::Playtest::SessionResult const&)> callback
    ) /*override*/;

    virtual void _handlePlayersSessionTransferResponse(
        ::WeakEntityRef                                                       playerRef,
        ::Editor::Network::PlaytestBeginSessionTransferResponsePayload const& payload
    ) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit EditorPlaytestManagerService(::Editor::ServiceProviderCollection& providers);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorPlaytestManagerService& operator=(EditorPlaytestManagerService const&);
    EditorPlaytestManagerService();
    EditorPlaytestManagerService(EditorPlaytestManagerService const&);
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

    MCNAPI ::std::string_view $getServiceName() const;

    MCNAPI ::Editor::Playtest::SessionResult $getPlaytestSessionAvailability(::WeakEntityRef playerRef);

    MCNAPI void $beginPlaytestSession(
        ::WeakEntityRef                                                 playerRef,
        ::Editor::GameOptions const&                                    options,
        ::std::function<void(::Editor::Playtest::SessionResult const&)> callback
    );

    MCNAPI void $_handlePlayersSessionTransferResponse(
        ::WeakEntityRef                                                       playerRef,
        ::Editor::Network::PlaytestBeginSessionTransferResponsePayload const& payload
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForEditorPlayerPlaytestServiceProvider();

    MCNAPI static void** $vftableForEditorPlaytestManagerServiceProvider();

    MCNAPI static void** $vftableForIEditorService();
    // NOLINTEND
};

} // namespace Editor::Services
