#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/input/KeyboardType.h"
#include "mc/client/settings/IBooleanDataProvider.h"
#include "mc/client/settings/IDataProvider.h"

// auto generated forward declare list
// clang-format off
namespace Settings::RegistryBuilder { class IBuilderContext; }
// clang-format on

namespace Settings::InputControlsSettingsHelper {

class InputCaptureDataProvider : public ::Settings::IBooleanDataProvider {
public:
    // InputCaptureDataProvider inner types define
    using GetterCallback = ::std::function<
        bool(::Settings::RegistryBuilder::IBuilderContext const&, ::std::string_view, ::std::optional<::KeyboardType>)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                 mAction;
    ::std::optional<::KeyboardType>               mType;
    ::Settings::RegistryBuilder::IBuilderContext& mContext;
    ::std::function<
        bool(::Settings::RegistryBuilder::IBuilderContext const&, ::std::string_view, ::std::optional<::KeyboardType>)>
        mCallback;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool canModify() const /*override*/;

    virtual bool getValue() const /*override*/;

    virtual void setValue(bool) /*override*/;

    virtual ~InputCaptureDataProvider() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    InputCaptureDataProvider(
        ::std::string_view,
        ::std::optional<::KeyboardType>,
        ::Settings::RegistryBuilder::IBuilderContext&,
        ::std::function<bool(
            ::Settings::RegistryBuilder::IBuilderContext const&,
            ::std::string_view,
            ::std::optional<::KeyboardType>
        )>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    InputCaptureDataProvider& operator=(InputCaptureDataProvider const&);
    InputCaptureDataProvider();
    InputCaptureDataProvider(InputCaptureDataProvider const&);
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
    MCNAPI bool $canModify() const;

    MCNAPI bool $getValue() const;

    MCNAPI void $setValue(bool);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Settings::InputControlsSettingsHelper
