#pragma once

#include "mc/_HeaderOutputPredefine.h"

#include "mc/client/settings/Component.h"
#include "mc/client/settings/ComponentState.h"
#include "mc/client/settings/INumberDataProvider.h"

namespace Settings {

template <typename T0>
class NumberComponent : public ::Settings::Component<::Settings::NumberComponent<T0>> {
public:
    // NumberComponent inner types define
    using DataProvider = ::Settings::INumberDataProvider<T0>;

    using ValueTextOverrideProvider = ::std::function<::std::optional<::std::string>(T0, T0, T0)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::TypedStorage<8, 8, ::std::unique_ptr<::Settings::INumberDataProvider<T0>>> mDataProvider;
    ::ll::TypedStorage<4, 4, T0>                                                     mScaleFactor;
    ::ll::TypedStorage<4, 8, ::std::optional<T0>>                                    mStep;
    ::ll::TypedStorage<8, 64, ValueTextOverrideProvider>                             mValueTextOverrideProvider;
    // NOLINTEND

public:
    // prevent constructor by default
    NumberComponent();

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~NumberComponent() /*override*/ = default;

    virtual ::Settings::ComponentState getDefaultState() const /*override*/;
    // NOLINTEND
};

} // namespace Settings
