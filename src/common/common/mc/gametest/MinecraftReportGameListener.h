#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/gametest/framework/IGameTestListener.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockSource;
class MinecraftGameTestInstance;
namespace gametest { class BaseGameTestInstance; }
namespace gametest { class GameTestTicker; }
namespace gametest { struct GameTestError; }
// clang-format on

class MinecraftReportGameListener : public ::gametest::IGameTestListener,
                                    public ::std::enable_shared_from_this<::MinecraftReportGameListener> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk8b7c71;
    ::ll::UntypedStorage<8, 8> mUnk5ddb2b;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MinecraftReportGameListener() /*override*/;

    virtual void onTestStructureLoaded(::gametest::BaseGameTestInstance& testInstance) /*override*/;

    virtual void onTestPassed(::gametest::BaseGameTestInstance& testInstance) /*override*/;

    virtual void onTestFailed(::gametest::BaseGameTestInstance& testInstance) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _reportFailure(::gametest::GameTestError const& error, ::BlockSource& region);

    MCNAPI void _say(::std::string const& chatColor, ::std::string const& text);

    MCNAPI void _spawnBeacon(::Block const& glassType);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MinecraftReportGameListener(::MinecraftGameTestInstance&, ::gametest::GameTestTicker&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MinecraftReportGameListener& operator=(MinecraftReportGameListener const&);
    MinecraftReportGameListener();
    MinecraftReportGameListener(MinecraftReportGameListener const&);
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
    MCNAPI void $onTestStructureLoaded(::gametest::BaseGameTestInstance& testInstance);

    MCNAPI void $onTestPassed(::gametest::BaseGameTestInstance& testInstance);

    MCNAPI void $onTestFailed(::gametest::BaseGameTestInstance& testInstance);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
