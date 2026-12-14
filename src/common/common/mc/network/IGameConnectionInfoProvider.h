#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Social { class GameConnectionInfo; }
// clang-format on

namespace Social {

class IGameConnectionInfoProvider {
public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~IGameConnectionInfoProvider() = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~IGameConnectionInfoProvider();
#endif

    virtual ::Social::GameConnectionInfo const& getConnectionInfo() const = 0;

    virtual ::std::optional<::std::string> getNetworkInfoString() const = 0;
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
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Social
