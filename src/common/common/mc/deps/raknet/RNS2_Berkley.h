#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/raknet/IRNS2_Berkley.h"
#if !defined(LL_PLAT_A)
#include "mc/deps/raknet/RNS2BindResult.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace RakNet { struct RNS2_BerkleyBindParameters; }
#endif
namespace RakNet { struct SystemAddress; }
// clang-format on

namespace RakNet {

class RNS2_Berkley : public ::RakNet::IRNS2_Berkley {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                    mUnka53d14;
    ::ll::UntypedStorage<8, 64>                   mUnk8f93c1;
    ::ll::UntypedStorage<4, LL_PLATVAL_CA(4, 44)> mUnk159a99;
    ::ll::UntypedStorage<1, 1>                    mUnk5cd8af;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RNS2_Berkley() /*override*/;

    virtual void SetMulticastInterface(int interfaceIndex) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::RakNet::RNS2BindResult
    BindSharedIPV4And6(::RakNet::RNS2_BerkleyBindParameters* bindParameters, char const* file, uint line);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RNS2_Berkley() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RNS2_Berkley& operator=(RNS2_Berkley const&);
    RNS2_Berkley(RNS2_Berkley const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void GetSystemAddressIPV4And6(int rns2Socket, ::RakNet::SystemAddress* systemAddressOut);

#if !defined(LL_PLAT_A)
    MCNAPI static uint RecvFromLoop(void* arguments);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void* RecvFromLoop(void* arguments);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $SetMulticastInterface(int interfaceIndex);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace RakNet
