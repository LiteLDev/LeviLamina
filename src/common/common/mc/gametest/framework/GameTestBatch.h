#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace gametest { class BaseGameTestFunction; }
// clang-format on

namespace gametest {

class GameTestBatch {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<void()>                                            mBeforeBatchFunction;
    ::std::function<void()>                                            mAfterBatchFunction;
    ::std::string const                                                mName;
    ::std::vector<::std::shared_ptr<::gametest::BaseGameTestFunction>> mTestFunctions;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI GameTestBatch(::gametest::GameTestBatch const&);

    MCNAPI GameTestBatch(::gametest::GameTestBatch&&);

    MCNAPI GameTestBatch(
        ::std::string                                                      name,
        ::std::vector<::std::shared_ptr<::gametest::BaseGameTestFunction>> testFunctions,
        ::std::function<void()>                                            beforeBatchFunction,
        ::std::function<void()>                                            afterBatchFunction
    );

    MCNAPI ~GameTestBatch();

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& getName();

    MCNAPI ::std::vector<::std::shared_ptr<::gametest::BaseGameTestFunction>> const& getTestFunctions();

    MCNAPI void runAfterBatchFunction();

    MCNAPI void runBeforeBatchFunction();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GameTestBatch& operator=(GameTestBatch const&);
    GameTestBatch();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::gametest::GameTestBatch const&);

    MCNAPI void* $constructor(::gametest::GameTestBatch&&);

    MCNAPI void* $constructor(
        ::std::string                                                      name,
        ::std::vector<::std::shared_ptr<::gametest::BaseGameTestFunction>> testFunctions,
        ::std::function<void()>                                            beforeBatchFunction,
        ::std::function<void()>                                            afterBatchFunction
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace gametest
