#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/settings/Component.h"
#include "mc/client/settings/ComponentState.h"

// auto generated forward declare list
// clang-format off
namespace Settings { template <typename T0> class INumberDataProvider; }
// clang-format on

namespace Settings {

template <typename T0>
class NumberComponent : public ::Settings::Component<::Settings::NumberComponent<T0>> {
public:
    // NumberComponent inner types define
#if defined(LL_PLAT_C)
    using DataProvider = ::Settings::INumberDataProvider<T0>;
#endif

    using ValueTextOverrideProvider = ::std::function<::std::optional<::std::string>(T0, T0, T0)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::Settings::INumberDataProvider<T0>>      mDataProvider;
    T0                                                          mScaleFactor;
    ::std::optional<T0>                                         mStep;
    ::std::function<::std::optional<::std::string>(T0, T0, T0)> mValueTextOverrideProvider;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~NumberComponent() /*override*/;

    virtual ::Settings::ComponentState getDefaultState() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI NumberComponent(
        ::std::string_view                                          id,
        ::std::string_view                                          name,
        ::std::optional<::std::string>                              description,
        ::std::unique_ptr<::Settings::INumberDataProvider<T0>>      dataProvider,
        T0                                                          scaleFactor,
        ::std::optional<T0>                                         step,
        ::std::function<::std::optional<::std::string>(T0, T0, T0)> valueTextOverrideProvider
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    NumberComponent(::Settings::NumberComponent<T0> const&);

    NumberComponent(::Settings::NumberComponent<T0>&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NumberComponent();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::string_view                                          id,
        ::std::string_view                                          name,
        ::std::optional<::std::string>                              description,
        ::std::unique_ptr<::Settings::INumberDataProvider<T0>>      dataProvider,
        T0                                                          scaleFactor,
        ::std::optional<T0>                                         step,
        ::std::function<::std::optional<::std::string>(T0, T0, T0)> valueTextOverrideProvider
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
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Settings
