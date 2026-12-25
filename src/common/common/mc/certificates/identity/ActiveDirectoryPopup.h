#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/certificates/identity/ActiveDirectoryAction.h"
#include "mc/certificates/identity/ActiveDirectoryExperience.h"
#if !defined(LL_PLAT_S)
#include "mc/certificates/identity/edu/Role.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class ADPopupButtonAction;
class ADPopupTelemetryEvent;
#endif
#if !defined(LL_PLAT_S)
class ActiveDirectoryIdentity;
#endif
// clang-format on

class ActiveDirectoryPopup {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>  mUnk340127;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>  mUnkdc475d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>  mUnk48a1d4;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>  mUnkc8c882;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>  mUnkdab757;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>  mUnk3806e4;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(104, 80)> mUnk2f1bff;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(112, 88)> mUnkcf636b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>  mUnk3a97e5;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>  mUnk603690;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>  mUnk83ace9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>  mUnk565757;
    ::ll::UntypedStorage<1, 1>                      mUnkf2ce37;
    ::ll::UntypedStorage<1, 1>                      mUnk2871bf;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ActiveDirectoryPopup(::ActiveDirectoryPopup const&);
#endif

#if defined(LL_PLAT_C)
    MCNAPI ActiveDirectoryPopup(::ActiveDirectoryPopup&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ActiveDirectoryPopup(
        ::std::string&&             id,
        ::std::string&&             title,
        ::std::string&&             popupText,
        ::std::string&&             hyperlinkIntroText,
        ::std::string&&             hyperlinkLabelText,
        ::std::string&&             hyperlinkUri,
        ::ActiveDirectoryAction     postPopupAction,
        ::ActiveDirectoryExperience experienceType
    );

    MCNAPI ::std::string const& getDemoLinkText() const;

    MCNAPI ::ActiveDirectoryExperience getExperienceType() const;

    MCNAPI ::ADPopupButtonAction const& getFirstLowerButton() const;

    MCNAPI ::std::string const& getHyperlinkIntroText() const;

    MCNAPI ::std::string const& getHyperlinkLabelText() const;

    MCNAPI ::std::string const& getHyperlinkUri() const;

    MCNAPI ::std::string const& getLearnMoreText() const;

    MCNAPI ::std::string const& getLearnMoreUri() const;

    MCNAPI ::std::string const& getPopupText() const;

    MCNAPI ::std::string const& getPopupTitle() const;

    MCNAPI ::std::optional<::ADPopupButtonAction> const& getSecondLowerButton() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::string getTTSMessageBody() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ADPopupTelemetryEvent const& getTelemetryEvent() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::ActiveDirectoryPopup& operator=(::ActiveDirectoryPopup const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ActiveDirectoryAction postAction() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ~ActiveDirectoryPopup();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ActiveDirectoryPopup() = default;

#if defined(LL_PLAT_S)
    ActiveDirectoryPopup(::ActiveDirectoryPopup const&) = default;
#endif

#if !defined(LL_PLAT_C)
    ActiveDirectoryPopup(::ActiveDirectoryPopup&&) = default;
#endif

#if !defined(LL_PLAT_A)
    ActiveDirectoryPopup(
        ::std::string&&             id,
        ::std::string&&             title,
        ::std::string&&             popupText,
        ::std::string&&             hyperlinkIntroText,
        ::std::string&&             hyperlinkLabelText,
        ::std::string&&             hyperlinkUri,
        ::ActiveDirectoryAction     postPopupAction,
        ::ActiveDirectoryExperience experienceType
    );
#endif

#if defined(LL_PLAT_S)
    ::ActiveDirectoryPopup& operator=(::ActiveDirectoryPopup const&) = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static ::ActiveDirectoryPopup
    get(::Bedrock::NotNullNonOwnerPtr<::ActiveDirectoryIdentity const> identity,
        ::ActiveDirectoryExperience                                    experience);

    MCNAPI static ::ActiveDirectoryPopup
    get(::edu::Role, int trialsRemaining, ::ActiveDirectoryExperience experience, ::std::string const& email);

    MCNAPI static ::ActiveDirectoryPopup getVerificationInProgressPopup(::std::string const& verificationUri);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::ActiveDirectoryPopup const&);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::ActiveDirectoryPopup&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::string&&             id,
        ::std::string&&             title,
        ::std::string&&             popupText,
        ::std::string&&             hyperlinkIntroText,
        ::std::string&&             hyperlinkLabelText,
        ::std::string&&             hyperlinkUri,
        ::ActiveDirectoryAction     postPopupAction,
        ::ActiveDirectoryExperience experienceType
    );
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
