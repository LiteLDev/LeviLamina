#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/util/Rotation.h"
#endif

// auto generated forward declare list
// clang-format off
namespace gametest { class BaseGameTestFunction; }
namespace gametest { class BaseGameTestInstance; }
namespace gametest { class GameTestBatch; }
namespace gametest { class GameTestTicker; }
namespace gametest { struct TestParameters; }
// clang-format on

namespace gametest {

class BaseGameTestBatchRunner {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkdcabb3;
    ::ll::UntypedStorage<8, 64> mUnk7ec8fb;
    ::ll::UntypedStorage<8, 24> mUnk478f6f;
    ::ll::UntypedStorage<8, 24> mUnkdf5eb8;
    ::ll::UntypedStorage<8, 8>  mUnk152fe0;
    ::ll::UntypedStorage<4, 4>  mUnk40bce8;
    ::ll::UntypedStorage<8, 8>  mUnk19ccae;
    ::ll::UntypedStorage<1, 1>  mUnk763143;
    ::ll::UntypedStorage<8, 16> mUnkdd6164;
    ::ll::UntypedStorage<8, 16> mUnkf2fb25;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseGameTestBatchRunner();

    virtual ::std::shared_ptr<::gametest::BaseGameTestInstance>
    _createGameTestInstance(::gametest::BaseGameTestFunction& function) = 0;

    virtual void
    _runTest(::std::shared_ptr<::gametest::BaseGameTestInstance> test, ::gametest::GameTestTicker& ticker) = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void _addTestInstanceWithRotation(
        ::std::vector<::std::shared_ptr<::gametest::BaseGameTestInstance>>& instances,
        ::std::shared_ptr<::gametest::BaseGameTestFunction>                 testFunction,
        ::Rotation                                                          rotation
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _resetBatchTracker();
#endif

    MCNAPI void _runBatch(int batchIndex);

    MCNAPI void forceStop();

#if defined(LL_PLAT_A)
    MCNAPI bool isDone() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BaseGameTestBatchRunner(
        ::std::vector<::gametest::GameTestBatch>&&,
        ::gametest::GameTestTicker&,
        ::gametest::TestParameters&&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseGameTestBatchRunner& operator=(BaseGameTestBatchRunner const&);
    BaseGameTestBatchRunner();
    BaseGameTestBatchRunner(BaseGameTestBatchRunner const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace gametest
