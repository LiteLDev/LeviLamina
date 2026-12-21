#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Social { class User; }
// clang-format on

class PlatformUpsellDialog {
public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ~PlatformUpsellDialog() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~PlatformUpsellDialog();
#endif

#if defined(LL_PLAT_C)
    virtual void show(::std::shared_ptr<::Social::User>, ::std::function<void(bool)>) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual void show(::std::shared_ptr<::Social::User> const, ::std::function<void(bool)>) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PlatformUpsellDialog() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::std::shared_ptr<::PlatformUpsellDialog> _create();

    MCNAPI static ::std::shared_ptr<::PlatformUpsellDialog> create();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
