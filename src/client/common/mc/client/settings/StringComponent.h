#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/settings/Component.h"
#include "mc/client/settings/ComponentState.h"

// auto generated forward declare list
// clang-format off
namespace Settings { class IStringDataProvider; }
// clang-format on

namespace Settings {

class StringComponent : public ::Settings::Component<::Settings::StringComponent> {
public:
    // StringComponent inner types define
#if defined(LL_PLAT_C)
    using DataProvider = ::Settings::IStringDataProvider;
#endif

    using FormatValidationCallback = ::std::function<::std::optional<::std::string>(::std::string)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::Settings::IStringDataProvider>                              mDataProvider;
    ::std::optional<::std::string>                                                  mPlaceholder;
    ::std::optional<int>                                                            mMaxLength;
    ::std::optional<::std::function<::std::optional<::std::string>(::std::string)>> mFormatValidation;
    bool                                                                            mIsFormatValid;
    ::std::optional<::std::string>                                                  mFallbackValue;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~StringComponent() /*override*/;

    virtual ::Settings::ComponentState getDefaultState() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void commitValue();

    MCNAPI bool flush();

    MCNAPI ::std::optional<::std::string> getFallbackValue() const;

    MCNAPI ::std::optional<int> getMaxLength() const;
#endif

    MCNAPI ::std::optional<::std::string> getPlaceholder() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::string getValue() const;

    MCNAPI bool isFormatValid() const;
#endif

    MCNAPI bool updateValue(::std::string const& value);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StringComponent(::Settings::StringComponent const&) = default;

    StringComponent(::Settings::StringComponent&&) = default;

    StringComponent(
        ::std::string_view,
        ::std::string_view,
        ::std::optional<::std::string>,
        ::std::unique_ptr<::Settings::IStringDataProvider>,
        ::std::optional<::std::string>,
        ::std::optional<int>
    );

    ::Settings::StringComponent& operator=(::Settings::StringComponent const&) = default;

    ::Settings::StringComponent& operator=(::Settings::StringComponent&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StringComponent();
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
