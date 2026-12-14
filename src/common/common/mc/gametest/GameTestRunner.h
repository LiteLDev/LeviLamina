#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BlockSource;
class BoundingBox;
class Dimension;
#endif
class Level;
#if defined(LL_PLAT_A)
namespace gametest { class BaseGameTestBatchRunner; }
#endif
namespace gametest { class BaseGameTestInstance; }
#if defined(LL_PLAT_A)
namespace gametest { class GameTestRegistry; }
#endif
namespace gametest { class GameTestTicker; }
#if defined(LL_PLAT_A)
namespace gametest { class IGameTestHelperProvider; }
namespace gametest { struct TestParameters; }
#endif
// clang-format on

class GameTestRunner {
public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void clearAllTests(
        ::BlockSource&                      region,
        ::gametest::GameTestTicker&         testTicker,
        ::std::vector<::BoundingBox> const& gameTestInstanceBounds
    );
#endif

    MCNAPI static void clearMarkers(::Level& level);

    MCNAPI static void
    runTest(::std::shared_ptr<::gametest::BaseGameTestInstance> test, ::gametest::GameTestTicker& ticker);

#if defined(LL_PLAT_A)
    MCNAPI static ::std::unique_ptr<::gametest::BaseGameTestBatchRunner> runTests(
        ::Dimension&                                           dimension,
        ::gametest::GameTestRegistry&                          registry,
        ::std::unique_ptr<::gametest::IGameTestHelperProvider> helperProvider,
        ::gametest::GameTestTicker&                            testTicker,
        ::gametest::TestParameters&&                           params
    );
#endif
    // NOLINTEND
};
