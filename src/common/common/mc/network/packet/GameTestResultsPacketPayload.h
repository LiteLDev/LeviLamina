#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct GameTestResultsPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mTestName;
    ::std::string mError;
    bool          mSucceeded;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI GameTestResultsPacketPayload(::std::string const& testName, ::std::string const& error, bool succeeded);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~GameTestResultsPacketPayload();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GameTestResultsPacketPayload() = default;

#if defined(LL_PLAT_A)
    GameTestResultsPacketPayload(::std::string const& testName, ::std::string const& error, bool succeeded);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string const& testName, ::std::string const& error, bool succeeded);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
