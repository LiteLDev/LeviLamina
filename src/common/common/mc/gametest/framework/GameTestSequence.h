#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace gametest { class BaseGameTestInstance; }
namespace gametest { struct GameTestError; }
// clang-format on

namespace gametest {

class GameTestSequence {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk4621e6;
    ::ll::UntypedStorage<8, 8>  mUnkf4a7a8;
    ::ll::UntypedStorage<8, 24> mUnkbc1ef2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::std::optional<::gametest::GameTestError>
    _executeWithoutFail(::std::optional<::gametest::GameTestError> const& error);

    MCNAPI ::std::optional<::gametest::GameTestError> _tick(int currentTick);

    MCNAPI ::gametest::GameTestSequence& thenExecute(::std::function<::std::optional<::gametest::GameTestError>()> fn);

    MCNAPI ::gametest::GameTestSequence&
    thenExecuteAfter(int tickDelay, ::std::function<::std::optional<::gametest::GameTestError>()> fn);

    MCNAPI ::gametest::GameTestSequence&
    thenExecuteFor(int tickCount, ::std::function<::std::optional<::gametest::GameTestError>()> fn);

    MCNAPI void thenFail(::gametest::GameTestError error);

#if defined(LL_PLAT_A)
    MCNAPI ::gametest::GameTestSequence& thenIdle(int tickDelay);
#endif

    MCNAPI void thenSucceed();

    MCNAPI ::gametest::GameTestSequence& thenWait(::std::function<::std::optional<::gametest::GameTestError>()> fn);

    MCNAPI ::gametest::GameTestSequence&
    thenWaitAfter(int tickDelay, ::std::function<::std::optional<::gametest::GameTestError>()> fn);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit GameTestSequence(::gametest::BaseGameTestInstance&);

    ~GameTestSequence() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GameTestSequence& operator=(GameTestSequence const&);
    GameTestSequence();
    // NOLINTEND
};

} // namespace gametest
