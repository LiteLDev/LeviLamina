#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock {

struct PlatformRuntimeInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk1bdba1;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk68bb00;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk745065;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkbf2c4a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk9f9e29;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk2b01e4;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk715c77;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk193e0e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkd05064;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3cdafe;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk527834;
    ::ll::UntypedStorage<4, 4>                     mUnk173ea0;
    ::ll::UntypedStorage<8, 8>                     mUnke26e46;
    ::ll::UntypedStorage<8, 8>                     mUnke184bc;
    ::ll::UntypedStorage<8, 8>                     mUnk8f8931;
    ::ll::UntypedStorage<8, 8>                     mUnkc866ca;
    ::ll::UntypedStorage<8, 8>                     mUnk7da328;
    ::ll::UntypedStorage<8, 8>                     mUnk109670;
    ::ll::UntypedStorage<8, 8>                     mUnkb58086;
    ::ll::UntypedStorage<4, 4>                     mUnkf1c022;
    ::ll::UntypedStorage<4, 4>                     mUnk747426;
    ::ll::UntypedStorage<4, 4>                     mUnk96ccde;
    ::ll::UntypedStorage<4, 4>                     mUnkd44af5;
    ::ll::UntypedStorage<4, 4>                     mUnk3c5d2c;
    ::ll::UntypedStorage<4, 4>                     mUnk1fde26;
    ::ll::UntypedStorage<4, 4>                     mUnk30eed2;
    ::ll::UntypedStorage<4, 4>                     mUnk46185e;
    ::ll::UntypedStorage<1, 1>                     mUnkc18517;
    ::ll::UntypedStorage<1, 1>                     mUnk46af60;
    ::ll::UntypedStorage<1, 1>                     mUnkd61296;
    ::ll::UntypedStorage<1, 1>                     mUnk5eb061;
    ::ll::UntypedStorage<1, 1>                     mUnka19644;
    ::ll::UntypedStorage<1, 1>                     mUnk345f9e;
    ::ll::UntypedStorage<1, 1>                     mUnkc40ac2;
    ::ll::UntypedStorage<1, 1>                     mUnk441fb3;
    ::ll::UntypedStorage<1, 1>                     mUnka8890e;
    ::ll::UntypedStorage<1, 1>                     mUnk6e1bf7;
    ::ll::UntypedStorage<1, 1>                     mUnk629fc5;
    ::ll::UntypedStorage<1, 1>                     mUnkaad6a7;
    ::ll::UntypedStorage<1, 1>                     mUnkd49a20;
    ::ll::UntypedStorage<1, 1>                     mUnked7bc3;
    ::ll::UntypedStorage<1, 1>                     mUnk86b476;
    ::ll::UntypedStorage<1, 1>                     mUnkb60fe9;
    ::ll::UntypedStorage<1, 1>                     mUnk3b4add;
    ::ll::UntypedStorage<1, 1>                     mUnke4204b;
    ::ll::UntypedStorage<1, 1>                     mUnked0d0d;
    ::ll::UntypedStorage<1, 1>                     mUnk93299f;
    ::ll::UntypedStorage<1, 1>                     mUnk7eac7c;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk2c8bea;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk2da556;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk59c5cf;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk68f862;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkcedc22;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk1bee79;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk6f07f4;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk9987d2;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PlatformRuntimeInfo();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PlatformRuntimeInfo() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlatformRuntimeInfo& operator=(PlatformRuntimeInfo const&);
    PlatformRuntimeInfo(PlatformRuntimeInfo const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Bedrock
