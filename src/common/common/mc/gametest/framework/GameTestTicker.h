#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class GameTestClearTask;
#if defined(LL_PLAT_A)
namespace gametest { class BaseGameTestBatchRunner; }
namespace gametest { class BaseGameTestInstance; }
#endif
namespace gametest { class IGameTestRuleHelper; }
// clang-format on

namespace gametest {

class GameTestTicker {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk78407d;
    ::ll::UntypedStorage<8, 24> mUnkc8cb1d;
    ::ll::UntypedStorage<8, 24> mUnk3c5a8e;
    ::ll::UntypedStorage<8, 24> mUnkad6a3c;
    ::ll::UntypedStorage<8, 8>  mUnkfbb124;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit GameTestTicker(::std::unique_ptr<::gametest::IGameTestRuleHelper> gameTestRuleHelper);
#endif

    MCNAPI ~GameTestTicker();

#if defined(LL_PLAT_A)
    MCNAPI void add(::std::shared_ptr<::gametest::BaseGameTestInstance> test);
#endif

    MCNAPI void add(::std::unique_ptr<::GameTestClearTask> clearTask);

#if defined(LL_PLAT_A)
    MCNAPI void add(::std::unique_ptr<::gametest::BaseGameTestBatchRunner> testBatchRunner);

    MCNAPI void cleanupGameRules();
#endif

    MCNAPI void clear();

#if defined(LL_PLAT_A)
    MCNAPI void forceStop();
#endif

    MCNAPI void tick();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GameTestTicker(::gametest::GameTestTicker&&) = default;

#if !defined(LL_PLAT_A)
    explicit GameTestTicker(::std::unique_ptr<::gametest::IGameTestRuleHelper> gameTestRuleHelper);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GameTestTicker& operator=(GameTestTicker const&);
    GameTestTicker();
    GameTestTicker(GameTestTicker const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::unique_ptr<::gametest::IGameTestRuleHelper> gameTestRuleHelper);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace gametest
