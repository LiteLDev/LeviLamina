#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

struct GameTestReport {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnka9c471;
    ::ll::UntypedStorage<4, 4>  mUnke667e0;
    ::ll::UntypedStorage<4, 4>  mUnk6c3e0a;
    ::ll::UntypedStorage<4, 4>  mUnk29de09;
    ::ll::UntypedStorage<4, 4>  mUnk888143;
    ::ll::UntypedStorage<1, 1>  mUnkb0d7d3;
    ::ll::UntypedStorage<8, 24> mUnk41bff7;
    ::ll::UntypedStorage<8, 24> mUnke80f4a;
    ::ll::UntypedStorage<4, 4>  mUnk8d5fbd;
    ::ll::UntypedStorage<4, 4>  mUnk496a62;
    ::ll::UntypedStorage<8, 32> mUnk2cbcb4;
    ::ll::UntypedStorage<8, 32> mUnkdb8fca;
    ::ll::UntypedStorage<1, 1>  mUnkaf5c0a;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~GameTestReport();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GameTestReport& operator=(GameTestReport const&);
    GameTestReport();
    GameTestReport(GameTestReport const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
