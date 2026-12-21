#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/PlatformUpsellDialog.h"

// auto generated forward declare list
// clang-format off
namespace Social { class User; }
// clang-format on

class GenericPlatformUpsellDialog : public ::PlatformUpsellDialog {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~GenericPlatformUpsellDialog() /*override*/;

#if defined(LL_PLAT_C)
    virtual void show(::std::shared_ptr<::Social::User>, ::std::function<void(bool)>) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void show(::std::shared_ptr<::Social::User> const, ::std::function<void(bool)>) /*override*/;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GenericPlatformUpsellDialog() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $show(::std::shared_ptr<::Social::User>, ::std::function<void(bool)>);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $show(::std::shared_ptr<::Social::User> const, ::std::function<void(bool)>);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
