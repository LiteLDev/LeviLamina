#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/raknet/RakNetGUID.h"
#include "mc/deps/raknet/SystemAddress.h"

// auto generated forward declare list
// clang-format off
namespace RakNet { struct Packet; }
// clang-format on

namespace RakNet {

struct AddressOrGUID {
public:
    // member variables
    // NOLINTBEGIN
    ::RakNet::RakNetGUID    rakNetGuid;
    ::RakNet::SystemAddress systemAddress;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit AddressOrGUID(::RakNet::RakNetGUID const&);

    MCNAPI explicit AddressOrGUID(::RakNet::SystemAddress const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AddressOrGUID() = default;

    AddressOrGUID(::RakNet::AddressOrGUID const&) = default;

    explicit AddressOrGUID(::RakNet::Packet const*);

#if !defined(LL_PLAT_A)
    explicit AddressOrGUID(::RakNet::RakNetGUID const&);

    explicit AddressOrGUID(::RakNet::SystemAddress const&);
#endif

    ::RakNet::AddressOrGUID& operator=(::RakNet::AddressOrGUID const&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::RakNet::RakNetGUID const&);

    MCNAPI void* $constructor(::RakNet::SystemAddress const&);
#endif
    // NOLINTEND
};

} // namespace RakNet
