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

    virtual void show(::std::shared_ptr<::Social::User> const, ::std::function<void(bool)>) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GenericPlatformUpsellDialog() = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $show(::std::shared_ptr<::Social::User> const, ::std::function<void(bool)>);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
