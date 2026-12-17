#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/settings/Component.h"
#include "mc/client/settings/ComponentState.h"

// auto generated forward declare list
// clang-format off
namespace Settings { class IBooleanDataProvider; }
namespace Settings { struct BooleanConfirmationRequest; }
// clang-format on

namespace Settings {

class BooleanComponent : public ::Settings::Component<::Settings::BooleanComponent> {
public:
    // BooleanComponent inner types define
    using ConfirmationRequestsProvider = ::std::function<::std::vector<::Settings::BooleanConfirmationRequest>()>;

#if defined(LL_PLAT_C)
    using DataProvider = ::Settings::IBooleanDataProvider;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::Settings::IBooleanDataProvider>                      mDataProvider;
    ::std::function<::std::vector<::Settings::BooleanConfirmationRequest>()> mConfirmationRequestsProvider;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BooleanComponent() /*override*/;

    virtual ::Settings::ComponentState getDefaultState() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool flush();

    MCNAPI ::std::vector<::Settings::BooleanConfirmationRequest> getConfirmationRequests() const;

    MCNAPI bool getValue() const;

    MCNAPI bool updateValue(bool value);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BooleanComponent(::Settings::BooleanComponent const&) = default;

    BooleanComponent(::Settings::BooleanComponent&&) = default;

    BooleanComponent(
        ::std::string_view,
        ::std::string_view,
        ::std::optional<::std::string>,
        ::std::unique_ptr<::Settings::IBooleanDataProvider>
    );

    ::Settings::BooleanComponent& operator=(::Settings::BooleanComponent const&) = default;

    ::Settings::BooleanComponent& operator=(::Settings::BooleanComponent&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BooleanComponent();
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
