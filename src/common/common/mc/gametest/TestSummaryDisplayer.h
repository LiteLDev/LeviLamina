#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/gametest/framework/IGameTestListener.h"

// auto generated forward declare list
// clang-format off
class Level;
namespace gametest { class BaseGameTestInstance; }
namespace gametest { class MultipleTestTracker; }
// clang-format on

class TestSummaryDisplayer : public ::gametest::IGameTestListener {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk745f5a;
    ::ll::UntypedStorage<8, 8> mUnk6bd4a2;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void onTestPassed(::gametest::BaseGameTestInstance&) /*override*/;

    virtual void onTestFailed(::gametest::BaseGameTestInstance&) /*override*/;

    virtual ~TestSummaryDisplayer() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _say(::std::string const& text, ::std::string const& chatColor) const;

    MCNAPI void _showTestSummaryIfAllDone() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TestSummaryDisplayer(::Level&, ::gametest::MultipleTestTracker&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TestSummaryDisplayer& operator=(TestSummaryDisplayer const&);
    TestSummaryDisplayer();
    TestSummaryDisplayer(TestSummaryDisplayer const&);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $onTestPassed(::gametest::BaseGameTestInstance&);

    MCNAPI void $onTestFailed(::gametest::BaseGameTestInstance&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
