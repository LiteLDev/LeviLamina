#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace brstd { template <typename T0> class copyable_function; }
// clang-format on

class NetworkEnableDisableListener {
public:
    // NetworkEnableDisableListener inner types define
    enum class State : int {
        Enabled       = 0,
        Disabled      = 1,
        Uninitialized = 2,
    };

#if !defined(LL_PLAT_A)
    using IsNetworkAllowed = ::brstd::copyable_function<bool() const>;
#endif
#if defined(LL_PLAT_A)
    using IsNetworkAllowed = ::brstd::copyable_function<bool() const>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                     mUnkf256a9;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> LL_PLATVAL_CA(mUnk58c9f1, mUnkd9af51);
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~NetworkEnableDisableListener();

    virtual void _onDisable() = 0;

    virtual void _onEnable() = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void disable();

    MCNAPI bool isDisabled() const;

    MCNAPI bool isEnabled() const;

    MCNAPI void tryEnable();

    MCNAPI explicit NetworkEnableDisableListener(::brstd::copyable_function<bool() const> isNetworkAllowed);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit NetworkEnableDisableListener(::brstd::copyable_function<bool() const>);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NetworkEnableDisableListener& operator=(NetworkEnableDisableListener const&);
    NetworkEnableDisableListener();
    NetworkEnableDisableListener(NetworkEnableDisableListener const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::brstd::copyable_function<bool() const> isNetworkAllowed);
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
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
