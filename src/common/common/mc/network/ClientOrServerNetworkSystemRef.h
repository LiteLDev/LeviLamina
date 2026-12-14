#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ClientNetworkSystem;
class ServerNetworkSystem;
// clang-format on

class ClientOrServerNetworkSystemRef
: public ::std::
      variant<::std::reference_wrapper<::ClientNetworkSystem>, ::std::reference_wrapper<::ServerNetworkSystem>> {
public:
    // ClientOrServerNetworkSystemRef inner types define
#if !defined(LL_PLAT_A)
    using BaseT = ::std::
        variant<::std::reference_wrapper<::ClientNetworkSystem>, ::std::reference_wrapper<::ServerNetworkSystem>>;
#endif

    using ClientRefT = ::std::reference_wrapper<::ClientNetworkSystem>;

    using ServerRefT = ::std::reference_wrapper<::ServerNetworkSystem>;

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ClientOrServerNetworkSystemRef(::ClientNetworkSystem&);

    explicit ClientOrServerNetworkSystemRef(::ServerNetworkSystem&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ClientOrServerNetworkSystemRef();
    // NOLINTEND
};
