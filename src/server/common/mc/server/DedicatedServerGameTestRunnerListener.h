#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/gametest/framework/IGameTestListener.h"

// auto generated forward declare list
// clang-format off
namespace gametest { class BaseGameTestInstance; }
namespace gametest { struct GameTestError; }
struct GameTestReport;
// clang-format on

class DedicatedServerGameTestRunnerListener : public ::gametest::IGameTestListener {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>   mUnk348547;
    ::ll::UntypedStorage<8, 168> mUnk38d691;
    ::ll::UntypedStorage<8, 8>   mUnk7dfbfa;
    ::ll::UntypedStorage<8, 8>   mUnkb15fdf;
    ::ll::UntypedStorage<8, 64>  mUnke66ade;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void onTestStarted(::gametest::BaseGameTestInstance& testInstance) /*override*/;

    virtual void onTestPassed(::gametest::BaseGameTestInstance& testInstance) /*override*/;

    virtual void onTestFailed(::gametest::BaseGameTestInstance& testInstance) /*override*/;

    virtual ~DedicatedServerGameTestRunnerListener() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _addTestResult(
        ::std::string const&                             testName,
        ::std::string const&                             result,
        ::std::optional<::gametest::GameTestError> const error
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DedicatedServerGameTestRunnerListener(
        ::GameTestReport&,
        ::std::unordered_set<::std::string>&,
        ::std::unordered_set<::std::string>&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DedicatedServerGameTestRunnerListener& operator=(DedicatedServerGameTestRunnerListener const&);
    DedicatedServerGameTestRunnerListener();
    DedicatedServerGameTestRunnerListener(DedicatedServerGameTestRunnerListener const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::string _getTestNameWithRotation(::gametest::BaseGameTestInstance& testInstance);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $onTestStarted(::gametest::BaseGameTestInstance& testInstance);

    MCNAPI void $onTestPassed(::gametest::BaseGameTestInstance& testInstance);

    MCNAPI void $onTestFailed(::gametest::BaseGameTestInstance& testInstance);
    // NOLINTEND
};
