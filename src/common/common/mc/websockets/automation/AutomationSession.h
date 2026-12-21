#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/codebuilder/EncryptionCipherMode.h"
#include "mc/codebuilder/IRequestHandler.h"
#include "mc/deps/code_builder/platform/WebviewObserver.h"
#include "mc/websockets/CloseStatusCode.h"
#include "mc/websockets/WSConnectionResult.h"

// auto generated forward declare list
// clang-format off
class CommandOrigin;
class RakWebSocketDataFrame;
namespace Automation { class AutomationClient; }
#if defined(LL_PLAT_A)
namespace Automation { class AutomationObserver; }
#endif
namespace CodeBuilder { struct ChatSubscription; }
namespace CodeBuilder { struct CommandRequest; }
namespace CodeBuilder { struct EncryptionRequest; }
namespace CodeBuilder { struct ErrorMessage; }
// clang-format on

namespace Automation {

#if !defined(LL_PLAT_A)
class AutomationSession : public ::WebviewObserver,
                          public ::CodeBuilder::IRequestHandler,
                          public ::std::enable_shared_from_this<::Automation::AutomationSession>
#else
class AutomationSession : public ::WebviewObserver,
                          public ::std::enable_shared_from_this<::Automation::AutomationSession>,
                          public ::CodeBuilder::IRequestHandler
#endif
{
public:
    // AutomationSession inner types define
    using ChatHandler = ::std::function<void(::std::string const&)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(1248, 1104)> mUnk92ca11;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)>                        mUnk1a8fbc;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>                        mUnkea120e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>                        mUnk3303c4;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>                        mUnk8e28f7;
    ::ll::UntypedStorage<8, 32>                                           mUnkc089c8;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                        mUnk5103af;
    ::ll::UntypedStorage<1, 1>                                            mUnk7dd1d3;
    ::ll::UntypedStorage<4, 4>                                            mUnk6d7cff;
    ::ll::UntypedStorage<4, 4>                                            mUnkc164d2;
    ::ll::UntypedStorage<1, 1>                                            mUnkbc94ce;
    ::ll::UntypedStorage<8, 8>                                            mUnkb1ed79;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                        mUnkc9eabc;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)>     mUnk5880b3;
    ::ll::UntypedStorage<8, 8>                                            mUnk2e3907;
    ::ll::UntypedStorage<8, 24>                                           mUnk3219e0;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~AutomationSession() /*override*/;

    virtual void onMessageRecieved(::std::string const& message) /*override*/;

    virtual void agentCommand(::std::string const& requestId, ::CodeBuilder::CommandRequest&& request) /*override*/;

    virtual void command(::std::string const& requestId, ::CodeBuilder::CommandRequest&& request) /*override*/;

    virtual void
    chatSubscribe(::std::string const& requestId, ::CodeBuilder::ChatSubscription&& subscription) /*override*/;

    virtual void chatUnsubscribe(::std::string const&, ::std::string const& subscriptionId) /*override*/;

    virtual void chatUnsubscribeAll(::std::string const&) /*override*/;

    virtual void dataBlock(::std::string const& requestId) /*override*/;

    virtual void dataItem(::std::string const& requestId) /*override*/;

    virtual void dataMob(::std::string const& requestId) /*override*/;

    virtual void dataTutorial(::std::string const& requestId, ::std::string const& tutorialPath) /*override*/;

#if !defined(LL_PLAT_A)
    virtual void dataFile(
        ::std::string const& requestId,
        bool                 isRead,
        ::std::string const& filePath,
        ::std::string const& fileContents
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void dataFile(
        ::std::string const& requestId,
        bool const           isRead,
        ::std::string const& filePath,
        ::std::string const& fileContents
    ) /*override*/;
#endif

    virtual void dataFilePath(::std::string const& requestId, ::std::string const& filePath) /*override*/;

    virtual bool
    encryptConnection(::std::string const& requestId, ::CodeBuilder::EncryptionRequest const& request) /*override*/;

    virtual void subscribe(::std::string const& requestId, ::std::string const& eventId) /*override*/;

    virtual void unsubscribe(::std::string const& requestId, ::std::string const& eventId) /*override*/;

    virtual void error(::std::string const&, ::CodeBuilder::ErrorMessage const& message) /*override*/;

    virtual bool tutorialCached(::std::string const& tutorialPath) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI explicit AutomationSession(::Automation::AutomationClient& owner);
#endif

    MCNAPI ::std::unique_ptr<::CommandOrigin> _createCommandOrigin(::std::string const& requestId);

    MCNAPI void _errorEncryptionRequired(::std::string const& requestId);

    MCNAPI void _handleIncomingMessage(::RakWebSocketDataFrame const& frame);

    MCNAPI void _handleOnClose(::CloseStatusCode code, ::std::string const& reason);

    MCNAPI void _handleOnConnected(::std::string const& activeSubProtocol);

    MCNAPI void _receive(::std::string const& payload);

    MCNAPI void _send(::std::string const& messageBody);

#if defined(LL_PLAT_A)
    MCNAPI void addObserver(::Automation::AutomationObserver& observer);

    MCNAPI ::WSConnectionResult connect(::std::string const& serverUri);
#endif

    MCNAPI ::WSConnectionResult
    connect(::std::string const& serverUri, ::std::vector<::std::string> const& subProtocols);

    MCNAPI bool dhKeyExchange(
        ::std::string const&                requestId,
        ::std::string const&                publicKey,
        ::std::string const&                salt,
        ::CodeBuilder::EncryptionCipherMode cipherMode,
        ::std::string&
    );

#if defined(LL_PLAT_A)
    MCNAPI void disconnect();

    MCNAPI bool isConnecting();

    MCNAPI bool isReady();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void setLocalConnectionHandler(::std::function<void(::std::string const&)> sendHandler);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    explicit AutomationSession(::Automation::AutomationClient& owner);
#endif

    AutomationSession(::Automation::AutomationSession const&) = default;

    AutomationSession(::Automation::AutomationSession&&) = default;

    ::Automation::AutomationSession& operator=(::Automation::AutomationSession const&) = default;

    ::Automation::AutomationSession& operator=(::Automation::AutomationSession&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AutomationSession();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::Automation::AutomationClient& owner);
#endif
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
    MCNAPI void $onMessageRecieved(::std::string const& message);

    MCNAPI void $agentCommand(::std::string const& requestId, ::CodeBuilder::CommandRequest&& request);

    MCNAPI void $command(::std::string const& requestId, ::CodeBuilder::CommandRequest&& request);

    MCNAPI void $chatSubscribe(::std::string const& requestId, ::CodeBuilder::ChatSubscription&& subscription);

    MCNAPI void $chatUnsubscribe(::std::string const&, ::std::string const& subscriptionId);

    MCNAPI void $chatUnsubscribeAll(::std::string const&);

    MCNAPI void $dataBlock(::std::string const& requestId);

    MCNAPI void $dataItem(::std::string const& requestId);

    MCNAPI void $dataMob(::std::string const& requestId);

    MCNAPI void $dataTutorial(::std::string const& requestId, ::std::string const& tutorialPath);

#if !defined(LL_PLAT_A)
    MCNAPI void $dataFile(
        ::std::string const& requestId,
        bool                 isRead,
        ::std::string const& filePath,
        ::std::string const& fileContents
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $dataFile(
        ::std::string const& requestId,
        bool const           isRead,
        ::std::string const& filePath,
        ::std::string const& fileContents
    );
#endif

    MCNAPI void $dataFilePath(::std::string const& requestId, ::std::string const& filePath);

    MCNAPI bool $encryptConnection(::std::string const& requestId, ::CodeBuilder::EncryptionRequest const& request);

    MCNAPI void $subscribe(::std::string const& requestId, ::std::string const& eventId);

    MCNAPI void $unsubscribe(::std::string const& requestId, ::std::string const& eventId);

    MCNAPI void $error(::std::string const&, ::CodeBuilder::ErrorMessage const& message);

    MCNAPI bool $tutorialCached(::std::string const& tutorialPath);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForIRequestHandler();
#endif
    // NOLINTEND
};

} // namespace Automation
