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

    MCNAPI GameTestResultsPacketPayload(::GameTestResultsPacketPayload const&);
#endif

    MCNAPI ~GameTestResultsPacketPayload();

#if !defined(LL_PLAT_A)
    MCNAPI ::GameTestResultsPacketPayload& operator=(::GameTestResultsPacketPayload&&);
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
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    GameTestResultsPacketPayload& operator=(GameTestResultsPacketPayload const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string const& testName, ::std::string const& error, bool succeeded);

    MCNAPI void* $constructor(::GameTestResultsPacketPayload const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
