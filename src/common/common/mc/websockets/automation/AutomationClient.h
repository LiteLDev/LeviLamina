#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/codebuilder/IClient.h"
#include "mc/deps/application/UriListener.h"
#include "mc/world/level/LevelListener.h"

// auto generated forward declare list
// clang-format off
class ActivationUri;
#if defined(LL_PLAT_A)
class CommandOrigin;
#endif
class IMinecraftApp;
namespace Automation { class AutomationSession; }
#if !defined(LL_PLAT_A)
namespace CodeBuilder { class GameContext; }
#endif
namespace CodeBuilder { struct AgentMessage; }
namespace CodeBuilder { struct ChatMessage; }
namespace CodeBuilder { struct CommandMessage; }
namespace CodeBuilder { struct CommandRequest; }
namespace CodeBuilder { struct ErrorMessage; }
namespace CodeBuilder { struct EventMessage; }
// clang-format on

namespace Automation {

class AutomationClient : public ::CodeBuilder::IClient, public ::UriListener, public ::LevelListener {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                                       mUnk85075c;
    ::ll::UntypedStorage<8, 8>                                       mUnk133ab6;
    ::ll::UntypedStorage<8, 8>                                       mUnk9e65e2;
    ::ll::UntypedStorage<4, 4>                                       mUnkbdc444;
    ::ll::UntypedStorage<1, 1>                                       mUnkc2550d;
    ::ll::UntypedStorage<1, 1>                                       mUnkda283b;
    ::ll::UntypedStorage<4, 4>                                       mUnkdc7281;
    ::ll::UntypedStorage<1, 1>                                       mUnk60f2b9;
    ::ll::UntypedStorage<8, 24>                                      mUnk10ac0b;
    ::ll::UntypedStorage<8, 16>                                      mUnkbf9807;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>                   mUnkd855f1;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk6ee977;
    ::ll::UntypedStorage<8, 16>                                      mUnk32dfe5;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~AutomationClient() /*override*/;

    virtual void onUri(::ActivationUri const& uri) /*override*/;

    virtual void send(::CodeBuilder::AgentMessage const& message) /*override*/;

    virtual void send(::CodeBuilder::CommandMessage const& message) /*override*/;

    virtual void send(::CodeBuilder::ErrorMessage const& message) /*override*/;

    virtual void send(::CodeBuilder::EventMessage const& message) /*override*/;

    virtual void send(::CodeBuilder::ChatMessage const& message) /*override*/;

    virtual void tick() /*override*/;

    virtual void executeStartupUris() /*override*/;

    virtual void onLevelDestruction(::std::string const&) /*override*/;

    virtual void playerListChanged() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit AutomationClient(::IMinecraftApp& minecraft);

    MCNAPI void _forEachSession(::std::function<bool(::Automation::AutomationSession&)> const& callback);

    MCNAPI bool _tryAddCommand(::CodeBuilder::CommandRequest&& commandRequest);

    MCNAPI ::std::shared_ptr<::Automation::AutomationSession> createSession();

    MCNAPI ::std::shared_ptr<::Automation::AutomationSession> getDefaultSession();

#if !defined(LL_PLAT_A)
    MCNAPI ::std::shared_ptr<::CodeBuilder::GameContext> getGameContext() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::shared_ptr<::Automation::AutomationSession> getSessionForCommand(::CommandOrigin const& origin);

    MCNAPI bool isReady();

    MCNAPI bool isReadyForInGameCommands();

    MCNAPI bool isWebsocketsEnabled() const;

    MCNAPI void setRequireEncryption(bool isEncryptionRequired);

    MCNAPI void setWebsocketsEnabled(bool enabled);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AutomationClient& operator=(AutomationClient const&);
    AutomationClient();
    AutomationClient(AutomationClient const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::IMinecraftApp& minecraft);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $onUri(::ActivationUri const& uri);

    MCNAPI void $send(::CodeBuilder::AgentMessage const& message);

    MCNAPI void $send(::CodeBuilder::CommandMessage const& message);

    MCNAPI void $send(::CodeBuilder::ErrorMessage const& message);

    MCNAPI void $send(::CodeBuilder::EventMessage const& message);

    MCNAPI void $send(::CodeBuilder::ChatMessage const& message);

    MCNAPI void $tick();

    MCNAPI void $executeStartupUris();

    MCNAPI void $onLevelDestruction(::std::string const&);

    MCNAPI void $playerListChanged();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI static void** $vftableForIClient();
#endif

#if !defined(LL_PLAT_C)
    MCNAPI static void** $vftableForLevelListener();

    MCNAPI static void** $vftableForUriListener();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Automation
