#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/editor/EditorManager.h"
#include "mc/world/events/EventListenerDispatcher.h"
#include "mc/world/events/EventResult.h"
#include "mc/world/events/ServerInstanceEventListener.h"
#include "mc/world/level/FileArchiver.h"

// auto generated forward declare list
// clang-format off
class IContentKeyProvider;
class ILevelListCache;
class IResourcePackRepository;
class Level;
class LevelEventListener;
class Player;
class Scheduler;
class ServerInstance;
namespace Core { class FilePathManager; }
namespace Editor { class IEditorPlayer; }
namespace Editor { struct EditorInitParams; }
namespace Editor::Network { class INetworkPayload; }
namespace Scripting { class GenericModuleBindingFactory; }
namespace Scripting { template <typename T0> class Result_deprecated; }
struct ScriptingWorldInitializeEvent;
// clang-format on

namespace Editor {

class EditorManagerServer : public ::Editor::EditorManager,
                            public ::EventListenerDispatcher<::LevelEventListener>,
                            public ::ServerInstanceEventListener {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk9af862;
    ::ll::UntypedStorage<8, 8>  mUnkfa1927;
    ::ll::UntypedStorage<8, 8>  mUnk1d1c87;
    ::ll::UntypedStorage<8, 24> mUnk7562ee;
    ::ll::UntypedStorage<8, 8>  mUnkfcce7e;
    ::ll::UntypedStorage<8, 24> mUnkd72547;
    ::ll::UntypedStorage<8, 8>  mUnk287ef2;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EditorManagerServer() /*override*/;

    virtual bool isClientSide() const /*override*/;

    virtual ::std::unique_ptr<::Editor::IEditorPlayer> createPlayer(::Player& player) /*override*/;

    virtual ::EventResult onServerLevelInitialized(::ServerInstance& instance, ::Level& level) /*override*/;

    virtual ::EventResult onStartLeaveGame(::ServerInstance& instance) /*override*/;

    virtual ::EventResult onEvent(::ScriptingWorldInitializeEvent const&) /*override*/;

    virtual ::EventResult onLevelTick(::Level&) /*override*/;

    virtual ::Scripting::Result_deprecated<void> scriptingTeardown() /*override*/;

    virtual ::Scripting::Result_deprecated<void> scriptingRebuild() /*override*/;

    virtual bool isEditorModeOrInEditorWorld() const /*override*/;

    virtual ::std::unique_ptr<::FileArchiver::IWorldConverter> createWorldConverter(
        ::ILevelListCache&                                              levelListCache,
        ::Scheduler&                                                    scheduler,
        ::Bedrock::NotNullNonOwnerPtr<::IResourcePackRepository> const& resourcePackRepository,
        ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const>      keyProvider
    ) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI EditorManagerServer(
        ::ServerInstance&                                        server,
        bool                                                     isEditorModeEnabled,
        ::Bedrock::NotNullNonOwnerPtr<::Core::FilePathManager>   fileManager,
        ::std::unique_ptr<::Editor::EditorInitParams>            editorInitParams,
        ::Bedrock::NotNullNonOwnerPtr<::IResourcePackRepository> resourcePackRepository
    );

    MCNAPI void _dispatchToServerPlayers(::Editor::Network::INetworkPayload& payload);

    MCNAPI ::std::vector<::std::unique_ptr<::Scripting::GenericModuleBindingFactory>> getServerModuleFactories();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorManagerServer& operator=(EditorManagerServer const&);
    EditorManagerServer();
    EditorManagerServer(EditorManagerServer const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::ServerInstance&                                        server,
        bool                                                     isEditorModeEnabled,
        ::Bedrock::NotNullNonOwnerPtr<::Core::FilePathManager>   fileManager,
        ::std::unique_ptr<::Editor::EditorInitParams>            editorInitParams,
        ::Bedrock::NotNullNonOwnerPtr<::IResourcePackRepository> resourcePackRepository
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isClientSide() const;

    MCNAPI ::std::unique_ptr<::Editor::IEditorPlayer> $createPlayer(::Player& player);

    MCNAPI ::EventResult $onServerLevelInitialized(::ServerInstance& instance, ::Level& level);

    MCNAPI ::EventResult $onStartLeaveGame(::ServerInstance& instance);

    MCNAPI ::EventResult $onEvent(::ScriptingWorldInitializeEvent const&);

    MCNAPI ::EventResult $onLevelTick(::Level&);

    MCNAPI ::Scripting::Result_deprecated<void> $scriptingTeardown();

    MCNAPI ::Scripting::Result_deprecated<void> $scriptingRebuild();

    MCNAPI bool $isEditorModeOrInEditorWorld() const;

    MCNAPI ::std::unique_ptr<::FileArchiver::IWorldConverter> $createWorldConverter(
        ::ILevelListCache&                                              levelListCache,
        ::Scheduler&                                                    scheduler,
        ::Bedrock::NotNullNonOwnerPtr<::IResourcePackRepository> const& resourcePackRepository,
        ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const>      keyProvider
    );
    // NOLINTEND
};

} // namespace Editor
