#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace RakNet {

struct SystemAddress {
public:
    // member variables
    // NOLINTBEGIN
    union {
        ::ll::UntypedStorage<8, 128> mUnkbb3b16;
        ::ll::UntypedStorage<4, 28>  mUnk564935;
        ::ll::UntypedStorage<4, 16>  mUnka5aa1e;
    } address;
    ushort debugPort;
    ushort systemIndex;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI SystemAddress();

    MCNAPI explicit SystemAddress(char const* str);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void FixForIPVersion(::RakNet::SystemAddress const& boundAddressToSocket);
#endif

    MCNAPI bool FromString(char const* str, char portDelineator, int ipVersion);

#if defined(LL_PLAT_A)
    MCNAPI bool FromStringExplicitPort(char const* str, ushort port, int ipVersion);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string GetIPString() const;

#if defined(LL_PLAT_A)
    MCNAPI uchar GetIPVersion() const;

    MCNAPI ushort GetPort() const;

    MCNAPI bool IsLinkLocalAddress() const;

    MCNAPI bool IsLoopback() const;

    MCNAPI void SetPortHostOrder(ushort s);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void ToString(bool writePort, char* dest, char portDelineator) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string ToString(char portDelineator) const;

#if defined(LL_PLAT_A)
    MCNAPI bool operator!=(::RakNet::SystemAddress const& right) const;

    MCNAPI ::RakNet::SystemAddress& operator=(::RakNet::SystemAddress const& input);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool operator==(::RakNet::SystemAddress const& right) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SystemAddress() = default;

    explicit SystemAddress(char const* str);
#endif

    SystemAddress(char const*, ushort);

#if !defined(LL_PLAT_A)
    ::RakNet::SystemAddress& operator=(::RakNet::SystemAddress const& input) = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(char const* str);
#endif
    // NOLINTEND
};

} // namespace RakNet
