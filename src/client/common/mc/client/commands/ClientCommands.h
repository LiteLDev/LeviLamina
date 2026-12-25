#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class ActiveDirectoryIdentity;
class CommandRegistry;
class FileArchiver;
class IApp;
class IMinecraftGame;
class Level;
class MinecraftCommands;
namespace AppScripting { class IAppScriptManager; }
namespace Bedrock::DevTools { class CommandExecutor; }
namespace mce { class TextureGroup; }
// clang-format on

class ClientCommands {
public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ClientCommands();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ~ClientCommands() = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void init(
        ::CommandRegistry&                                                  registry,
        ::IMinecraftGame&                                                   minecraftClient,
        ::Bedrock::NotNullNonOwnerPtr<::IApp> const&                        app,
        ::Bedrock::NotNullNonOwnerPtr<::Bedrock::DevTools::CommandExecutor> devToolsCommandExecutor,
        ::std::weak_ptr<::AppScripting::IAppScriptManager>                  appScriptManager
    );

#if defined(LL_PLAT_A)
    MCNAPI static void setupSplitScreenStandard(::MinecraftCommands& minecraftCommands);
#endif

    MCNAPI static void setupStandard(
        ::MinecraftCommands&                   minecraftCommands,
        ::IMinecraftGame&                      minecraftGame,
        ::std::shared_ptr<::mce::TextureGroup> textureGroup,
        ::FileArchiver&                        archiver,
        bool                                   isHost,
        ::ActiveDirectoryIdentity const*       adIdentity,
        bool                                   scriptingEnabled,
        ::Level const&                         level
    );

    MCNAPI static void setupStartMenuScreen(::MinecraftCommands& minecraftCommands, ::IMinecraftGame& minecraftClient);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
