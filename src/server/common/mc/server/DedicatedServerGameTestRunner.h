#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Level;
class MinecraftGameTest;
class ServerInstance;
class TestConfig;
// clang-format on

class DedicatedServerGameTestRunner {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 120> mUnkec49a5;
    ::ll::UntypedStorage<8, 152> mUnka9f54f;
    ::ll::UntypedStorage<8, 64>  mUnk608d9a;
    ::ll::UntypedStorage<8, 64>  mUnkc4512b;
    ::ll::UntypedStorage<1, 1>   mUnkbd05c0;
    ::ll::UntypedStorage<8, 8>   mUnke1e4b6;
    ::ll::UntypedStorage<8, 16>  mUnk277af4;
    ::ll::UntypedStorage<8, 8>   mUnkbeb63a;
    ::ll::UntypedStorage<8, 8>   mUnkd0b4b1;
    ::ll::UntypedStorage<8, 8>   mUnk2dc78f;
    ::ll::UntypedStorage<1, 1>   mUnke03888;
    ::ll::UntypedStorage<1, 1>   mUnkdb76a0;
    ::ll::UntypedStorage<4, 4>   mUnk68671a;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~DedicatedServerGameTestRunner();

    MCNAPI bool _saveReport();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DedicatedServerGameTestRunner(::TestConfig const&, ::MinecraftGameTest&, ::ServerInstance&, ::Level&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DedicatedServerGameTestRunner& operator=(DedicatedServerGameTestRunner const&);
    DedicatedServerGameTestRunner();
    DedicatedServerGameTestRunner(DedicatedServerGameTestRunner const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static bool _writeFile(::std::string const& fileName, ::std::string const& contents);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
