#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/settings/AsyncProgressInfo.h"
#include "mc/client/settings/Component.h"
#include "mc/client/settings/ComponentState.h"
#include "mc/client/settings/ConfirmationRequest.h"
#include "mc/client/settings/SettingsActionType.h"

// auto generated forward declare list
// clang-format off
namespace Settings { class IActionDataProvider; }
// clang-format on

namespace Settings {

class ActionComponent : public ::Settings::Component<::Settings::ActionComponent> {
public:
    // ActionComponent inner types define
    using ActionCallback = ::std::function<void(::std::function<void(bool)>)>;

    using ActionLabelOverrideProvider =
        ::std::function<::std::optional<::std::string>(::Settings::ActionComponent const&)>;

#if defined(LL_PLAT_C)
    using DataProvider = ::Settings::IActionDataProvider;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                                       mActionLabel;
    ::std::optional<::Settings::SettingsActionType>                                     mActionType;
    ::std::optional<::Settings::ConfirmationRequest>                                    mConfirmationRequest;
    ::std::optional<::Settings::AsyncProgressInfo>                                      mAsyncProgressInfo;
    ::std::unique_ptr<::Settings::IActionDataProvider>                                  mDataProvider;
    ::std::function<void(::std::function<void(bool)>)>                                  mActionCallback;
    ::std::function<::std::optional<::std::string>(::Settings::ActionComponent const&)> mActionLabelOverrideProvider;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ActionComponent() /*override*/;

    virtual ::Settings::ComponentState getDefaultState() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ActionComponent(
        ::std::string_view                                 id,
        ::std::string_view                                 name,
        ::std::optional<::std::string>                     description,
        ::std::string_view                                 actionLabel,
        ::std::function<void(::std::function<void(bool)>)> actionCallback,
        ::std::optional<::Settings::ConfirmationRequest>   confirmationRequest,
        ::std::optional<::Settings::AsyncProgressInfo>     asyncProgressInfo,
        ::std::unique_ptr<::Settings::IActionDataProvider> dataProvider
    );

#if defined(LL_PLAT_A)
    MCNAPI bool flush();
#endif

    MCNAPI ::std::string getActionLabel() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::Settings::SettingsActionType> getActionType() const;

    MCNAPI ::std::optional<::Settings::AsyncProgressInfo> const& getAsyncProgressInfo() const;

    MCNAPI ::std::optional<::Settings::ConfirmationRequest> const& getConfirmationRequest() const;

    MCNAPI bool invokeCancelAction();
#endif

    MCNAPI bool invokeClickCallback(::std::function<void(bool)> statusCallback);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ActionComponent(::Settings::ActionComponent const&) = default;

    ActionComponent(::Settings::ActionComponent&&) = default;

    ::Settings::ActionComponent& operator=(::Settings::ActionComponent const&) = default;

    ::Settings::ActionComponent& operator=(::Settings::ActionComponent&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActionComponent();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::string_view                                 id,
        ::std::string_view                                 name,
        ::std::optional<::std::string>                     description,
        ::std::string_view                                 actionLabel,
        ::std::function<void(::std::function<void(bool)>)> actionCallback,
        ::std::optional<::Settings::ConfirmationRequest>   confirmationRequest,
        ::std::optional<::Settings::AsyncProgressInfo>     asyncProgressInfo,
        ::std::unique_ptr<::Settings::IActionDataProvider> dataProvider
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Settings::ComponentState $getDefaultState() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Settings
