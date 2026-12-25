#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace RakNet { class BitStream; }
// clang-format on

struct DatagramHeaderFormat {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk30fa61;
    ::ll::UntypedStorage<4, 4> mUnk731a9e;
    ::ll::UntypedStorage<1, 1> mUnkf4d225;
    ::ll::UntypedStorage<1, 1> mUnk59378d;
    ::ll::UntypedStorage<1, 1> mUnk1d0296;
    ::ll::UntypedStorage<1, 1> mUnk2ec43d;
    ::ll::UntypedStorage<1, 1> mUnk741501;
    ::ll::UntypedStorage<1, 1> mUnkcacac8;
    ::ll::UntypedStorage<1, 1> mUnk5c98de;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void Serialize(::RakNet::BitStream* b);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DatagramHeaderFormat& operator=(DatagramHeaderFormat const&);
    DatagramHeaderFormat();
#endif
    // NOLINTEND
};
