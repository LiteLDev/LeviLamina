#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/settings/BannerCta.h"
#include "mc/client/settings/BannerType.h"
#include "mc/client/settings/Component.h"
#include "mc/client/settings/ComponentState.h"
#include "mc/client/settings/ConfirmationRequest.h"

// auto generated forward declare list
// clang-format off
namespace Settings { class IDataProvider; }
// clang-format on

namespace Settings {

class BannerComponent : public ::Settings::Component<::Settings::BannerComponent> {
public:
    // BannerComponent inner types define
#if defined(LL_PLAT_C)
    using DataProvider = ::Settings::IDataProvider;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::Settings::BannerType                           mBannerType;
    ::std::optional<::Settings::BannerCta>           mCta;
    ::std::optional<::Settings::ConfirmationRequest> mConfirmationRequest;
    ::std::unique_ptr<::Settings::IDataProvider>     mDataProvider;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BannerComponent() /*override*/;

    virtual ::Settings::ComponentState getDefaultState() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::Settings::BannerType getBannerType() const;

    MCNAPI ::std::optional<::Settings::ConfirmationRequest> const& getConfirmationRequest() const;
#endif

    MCNAPI ::std::optional<::std::string> getCtaText() const;

#if defined(LL_PLAT_A)
    MCNAPI bool invokeCtaCallback();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BannerComponent(::Settings::BannerComponent const&) = default;

    BannerComponent(::Settings::BannerComponent&&) = default;

    BannerComponent(
        ::std::string_view,
        ::Settings::BannerType,
        ::std::string_view,
        ::std::optional<::Settings::BannerCta>,
        ::std::optional<::Settings::ConfirmationRequest>,
        ::std::unique_ptr<::Settings::IDataProvider>
    );

    ::Settings::BannerComponent& operator=(::Settings::BannerComponent const&) = default;

    ::Settings::BannerComponent& operator=(::Settings::BannerComponent&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BannerComponent();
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
