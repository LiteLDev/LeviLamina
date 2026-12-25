#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace RakNet {

struct PunchthroughConfiguration {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkdd3b1b;
    ::ll::UntypedStorage<8, 8> mUnke7ccfe;
    ::ll::UntypedStorage<4, 4> mUnkcfa684;
    ::ll::UntypedStorage<4, 4> mUnk3ab138;
    ::ll::UntypedStorage<4, 4> mUnke20699;
    ::ll::UntypedStorage<4, 4> mUnkf1c996;
    ::ll::UntypedStorage<4, 4> mUnka3fc64;
    ::ll::UntypedStorage<4, 4> mUnk2b56bf;
    ::ll::UntypedStorage<4, 4> mUnk2560b1;
    ::ll::UntypedStorage<4, 4> mUnk46110f;
    ::ll::UntypedStorage<1, 1> mUnk35772e;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PunchthroughConfiguration() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PunchthroughConfiguration& operator=(PunchthroughConfiguration const&);
#endif
    // NOLINTEND
};

} // namespace RakNet
