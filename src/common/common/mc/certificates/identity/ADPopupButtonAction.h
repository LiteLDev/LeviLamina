#pragma once

#include "mc/_HeaderOutputPredefine.h"

class ADPopupButtonAction {
public:
    // ADPopupButtonAction inner types define
    enum class Type : int {
        Link            = 0,
        SignIn          = 1,
        Dismiss         = 2,
        RetrySignIn     = 3,
        AgeVerification = 4,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk48385a;
    ::ll::UntypedStorage<4, 4>                     mUnk4ea7ca;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk2f45dd;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkf67e8e;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& getText() const;

    MCNAPI ::ADPopupButtonAction::Type getType() const;

    MCNAPI ::std::string const& getUri() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ADPopupButtonAction(::ADPopupButtonAction const&);

    MCNAPI ~ADPopupButtonAction();
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::ADPopupButtonAction& operator=(::ADPopupButtonAction const&);

    MCNAPI ::ADPopupButtonAction& operator=(::ADPopupButtonAction&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    ADPopupButtonAction& operator=(ADPopupButtonAction const&);
    ADPopupButtonAction();
#endif

#if defined(LL_PLAT_C)
    ADPopupButtonAction();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::ADPopupButtonAction const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
