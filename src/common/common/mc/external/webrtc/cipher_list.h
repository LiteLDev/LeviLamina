#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct cipher_list {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 2> mUnk43a37a;
    ::ll::UntypedStorage<8, 8> mUnkf937fd;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    cipher_list& operator=(cipher_list const&);
    cipher_list();
#endif
    // NOLINTEND
};

} // namespace webrtc
