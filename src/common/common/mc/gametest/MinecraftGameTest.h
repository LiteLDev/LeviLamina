#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/Rotation.h"
#include "mc/world/level/LevelListener.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class BlockSource;
class Dimension;
class Level;
namespace gametest { class BaseGameTestInstance; }
#if defined(LL_PLAT_A)
namespace gametest { class GameTestRegistry; }
namespace gametest { class GameTestTicker; }
#endif
namespace gametest { class IGameTestListener; }
namespace gametest { struct TestParameters; }
// clang-format on

class MinecraftGameTest : public ::LevelListener {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkf1b171;
    ::ll::UntypedStorage<8, 8>  mUnka218d4;
    ::ll::UntypedStorage<8, 8>  mUnk6fc15c;
    ::ll::UntypedStorage<8, 16> mUnkf2cef7;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MinecraftGameTest() /*override*/;

    virtual void onLevelDestruction(::std::string const&) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit MinecraftGameTest(::Level& level);

    MCNAPI void clearAllTests(::BlockSource& region);

#if defined(LL_PLAT_A)
    MCNAPI ::gametest::GameTestRegistry& getRegistry();

    MCNAPI ::gametest::GameTestTicker& getTicker();
#endif

    MCNAPI void loadExistingTests(::Level& level);

#if defined(LL_PLAT_A)
    MCNAPI void registerDefaultGameBatches(::Level& level);
#endif

    MCNAPI ::std::string
    runTest(::std::string const& testName, ::Dimension& dimension, ::gametest::TestParameters const& params);

    MCNAPI ::std::string runTest(
        ::std::string const&                                            testName,
        ::Dimension&                                                    dimension,
        ::gametest::TestParameters const&                               params,
        ::std::vector<::std::shared_ptr<::gametest::IGameTestListener>> listeners
    );

    MCNAPI ::std::string
    runTestAt(::BlockSource& region, ::BlockPos const& structureBlockPos, ::std::optional<::Rotation> rotation);

    MCNAPI ::std::vector<::std::shared_ptr<::gametest::BaseGameTestInstance>> const&
    runTests(::Dimension& dimension, ::gametest::TestParameters&& params);

#if defined(LL_PLAT_A)
    MCNAPI void stopAllTests();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MinecraftGameTest& operator=(MinecraftGameTest const&);
    MinecraftGameTest();
    MinecraftGameTest(MinecraftGameTest const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Level& level);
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
    MCNAPI void $onLevelDestruction(::std::string const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
