#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/gametest/framework/IGameTestListener.h"

// auto generated forward declare list
// clang-format off
namespace gametest { class BaseGameTestInstance; }
// clang-format on

class ConsoleGameTestListener : public ::gametest::IGameTestListener {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void onTestStructureLoaded(::gametest::BaseGameTestInstance& test) /*override*/;

    virtual void onTestPassed(::gametest::BaseGameTestInstance& test) /*override*/;

    virtual void onTestFailed(::gametest::BaseGameTestInstance& test) /*override*/;

    virtual ~ConsoleGameTestListener() /*override*/ = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $onTestStructureLoaded(::gametest::BaseGameTestInstance& test);

    MCNAPI void $onTestPassed(::gametest::BaseGameTestInstance& test);

    MCNAPI void $onTestFailed(::gametest::BaseGameTestInstance& test);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
