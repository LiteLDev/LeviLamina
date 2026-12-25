#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Scripting {

struct RuntimeStats {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk18ea5f;
    ::ll::UntypedStorage<8, 8> mUnkad497f;
    ::ll::UntypedStorage<8, 8> mUnkc3fa10;
    ::ll::UntypedStorage<8, 8> mUnk3a9a4f;
    ::ll::UntypedStorage<8, 8> mUnkf1aff5;
    ::ll::UntypedStorage<8, 8> mUnkb5d2be;
    ::ll::UntypedStorage<8, 8> mUnk6041c6;
    ::ll::UntypedStorage<8, 8> mUnk71affa;
    ::ll::UntypedStorage<8, 8> mUnk1535df;
    ::ll::UntypedStorage<8, 8> mUnk213684;
    ::ll::UntypedStorage<8, 8> mUnkaff39d;
    ::ll::UntypedStorage<8, 8> mUnk49c2b4;
    ::ll::UntypedStorage<8, 8> mUnkc87a29;
    ::ll::UntypedStorage<8, 8> mUnk20ffcd;
    ::ll::UntypedStorage<8, 8> mUnk7c1a6b;
    ::ll::UntypedStorage<8, 8> mUnkfabf25;
    ::ll::UntypedStorage<8, 8> mUnkb90a16;
    ::ll::UntypedStorage<8, 8> mUnkdc9b40;
    ::ll::UntypedStorage<8, 8> mUnk25a806;
    ::ll::UntypedStorage<8, 8> mUnk73cf84;
    ::ll::UntypedStorage<8, 8> mUnk36fb20;
    ::ll::UntypedStorage<8, 8> mUnk718fa4;
    ::ll::UntypedStorage<8, 8> mUnk75f18c;
    ::ll::UntypedStorage<8, 8> mUnk3df75a;
    ::ll::UntypedStorage<8, 8> mUnkcab120;
    ::ll::UntypedStorage<8, 8> mUnk83ed76;
    ::ll::UntypedStorage<8, 8> mUnk498ced;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RuntimeStats& operator=(RuntimeStats const&);
    RuntimeStats();
#endif
    // NOLINTEND
};

} // namespace Scripting
