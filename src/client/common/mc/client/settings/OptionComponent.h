#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/settings/Component.h"
#include "mc/client/settings/ComponentState.h"

// auto generated forward declare list
// clang-format off
namespace Settings { class IOptionsDataProvider; }
namespace Settings { struct OptionConfirmationRequest; }
#if defined(LL_PLAT_A)
namespace Settings { struct OptionData; }
#endif
// clang-format on

namespace Settings {

class OptionComponent : public ::Settings::Component<::Settings::OptionComponent> {
public:
    // OptionComponent inner types define
    using ConfirmationRequestsProvider = ::std::function<::std::vector<::Settings::OptionConfirmationRequest>()>;

#if defined(LL_PLAT_C)
    using DataProvider = ::Settings::IOptionsDataProvider;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::Settings::IOptionsDataProvider>                     mDataProvider;
    ::std::function<::std::vector<::Settings::OptionConfirmationRequest>()> mConfirmationRequestsProvider;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~OptionComponent() /*override*/;

    virtual ::Settings::ComponentState getDefaultState() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI OptionComponent(
        ::std::string_view                                  id,
        ::std::string_view                                  name,
        ::std::optional<::std::string>                      description,
        ::std::unique_ptr<::Settings::IOptionsDataProvider> dataProvider
    );

#if defined(LL_PLAT_A)
    MCNAPI bool flush();

    MCNAPI ::std::vector<::Settings::OptionConfirmationRequest> getConfirmationRequests() const;
#endif

    MCNAPI ::std::optional<::std::string> getInfo() const;

#if defined(LL_PLAT_A)
    MCNAPI ::gsl::span<::Settings::OptionData const> getOptions() const;

    MCNAPI int getValue() const;

    MCNAPI bool updateValue(int value);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OptionComponent(::Settings::OptionComponent const&) = default;

    OptionComponent(::Settings::OptionComponent&&) = default;

    ::Settings::OptionComponent& operator=(::Settings::OptionComponent const&) = default;

    ::Settings::OptionComponent& operator=(::Settings::OptionComponent&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OptionComponent();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::string_view                                  id,
        ::std::string_view                                  name,
        ::std::optional<::std::string>                      description,
        ::std::unique_ptr<::Settings::IOptionsDataProvider> dataProvider
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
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
