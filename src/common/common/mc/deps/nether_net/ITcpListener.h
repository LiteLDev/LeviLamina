#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
namespace NetherNet { class ITcpSocket; }
// clang-format on

namespace NetherNet {

class ITcpListener {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~ITcpListener();
#endif

#if defined(LL_PLAT_A)
    virtual ~ITcpListener() = default;
#endif

#if !defined(LL_PLAT_A)
    virtual void
    setAcceptHandler(::brstd::move_only_function<void(::std::unique_ptr<::NetherNet::ITcpSocket>) const> handler) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual void
        setAcceptHandler(::brstd::move_only_function<void(::std::unique_ptr<::NetherNet::ITcpSocket>) const>) = 0;
#endif

    virtual ushort getLocalPort() const = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace NetherNet
