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
    // special member functions without symbols
    // NOLINTBEGIN
    explicit AddressOrGUID(::RakNet::Packet const*);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::RakNet::RakNetGUID const&);

    MCNAPI void* $constructor(::RakNet::SystemAddress const&);
#endif
    // NOLINTEND

public:
    AddressOrGUID()                                = default;
    AddressOrGUID(AddressOrGUID const&)            = default;
    AddressOrGUID& operator=(AddressOrGUID const&) = default;
    AddressOrGUID(::RakNet::SystemAddress const& input)
    : rakNetGuid{static_cast<unsigned long long>(-1), static_cast<unsigned short>(-1)} {
        systemAddress = input;
    }
    AddressOrGUID(::RakNet::RakNetGUID const& input) : rakNetGuid(input), systemAddress{} {}
};
} // namespace RakNet
