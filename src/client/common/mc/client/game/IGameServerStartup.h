#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/game/StartIntent.h"

// auto generated forward declare list
// clang-format off
class ContentIdentity;
class LevelSettings;
class TaskGroup;
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace ServerInitialization { class IServerInitializer; }
struct LevelSummary;
// clang-format on

class IGameServerStartup {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~IGameServerStartup() = default;

    virtual bool canStartLocalServer() const = 0;

    virtual ::Bedrock::Threading::Async<void> _startLocalServerAsync(
        ::std::string const&                                          levelId,
        ::std::string const&                                          levelName,
        ::ContentIdentity const&                                      premiumTemplateContentIdentity,
        ::LevelSettings const&                                        settings,
        ::std::unique_ptr<::ServerInitialization::IServerInitializer> initializer,
        ::StartIntent                                                 startIntent
    ) = 0;

    virtual bool isHostingLocalDedicatedServer() const = 0;

    virtual ::TaskGroup& _getServerInitTaskGroup() = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::Threading::Async<void> startLocalServerAsync(
        ::std::string const&     levelId,
        ::std::string const&     levelName,
        ::ContentIdentity const& premiumTemplateContentIdentity,
        ::LevelSettings const&   settings,
        ::StartIntent            startIntent
    );
#endif

    MCNAPI ::Bedrock::Threading::Async<void> startLocalServerAsyncFromSummary(::LevelSummary const& levelSummary);

    MCNAPI bool startLocalServerBlocking(
        ::std::string const&     levelId,
        ::std::string const&     levelName,
        ::ContentIdentity const& premiumTemplateContentIdentity,
        ::LevelSettings const&   settings,
        ::StartIntent            startIntent
    );
    // NOLINTEND
};
