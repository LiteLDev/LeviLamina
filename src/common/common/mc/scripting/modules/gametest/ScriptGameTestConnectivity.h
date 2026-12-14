#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ScriptModuleGameTest {

class ScriptGameTestConnectivity {
public:
    // member variables
    // NOLINTBEGIN
    bool mNorth;
    bool mEast;
    bool mSouth;
    bool mWest;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ScriptGameTestConnectivity(bool north, bool east, bool south, bool west);

    MCNAPI ScriptGameTestConnectivity(::ScriptModuleGameTest::ScriptGameTestConnectivity const& other);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptGameTestConnectivity(bool north, bool east, bool south, bool west);

    ScriptGameTestConnectivity(::ScriptModuleGameTest::ScriptGameTestConnectivity const& other) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptGameTestConnectivity& operator=(ScriptGameTestConnectivity const&);
    ScriptGameTestConnectivity();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(bool north, bool east, bool south, bool west);

    MCNAPI void* $constructor(::ScriptModuleGameTest::ScriptGameTestConnectivity const& other);
#endif
    // NOLINTEND
};

} // namespace ScriptModuleGameTest
