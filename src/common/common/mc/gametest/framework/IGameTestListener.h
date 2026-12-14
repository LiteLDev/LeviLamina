#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace gametest { class BaseGameTestInstance; }
// clang-format on

namespace gametest {

class IGameTestListener {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~IGameTestListener() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~IGameTestListener();
#endif

    virtual void onTestStructureLoaded(::gametest::BaseGameTestInstance& testInstance);

    virtual void onTestPassed(::gametest::BaseGameTestInstance& testInstance);

    virtual void onTestFailed(::gametest::BaseGameTestInstance& testInstance);

    virtual void onTestStarted(::gametest::BaseGameTestInstance& testInstance);

    virtual void onTestRetryStarted(::gametest::BaseGameTestInstance&);

    virtual void onTestRetryFinished(::gametest::BaseGameTestInstance&);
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

    MCNAPI void $onTestStarted(::gametest::BaseGameTestInstance& testInstance);

    MCNAPI void $onTestRetryStarted(::gametest::BaseGameTestInstance&);

    MCNAPI void $onTestRetryFinished(::gametest::BaseGameTestInstance&);
    // NOLINTEND
};

} // namespace gametest
