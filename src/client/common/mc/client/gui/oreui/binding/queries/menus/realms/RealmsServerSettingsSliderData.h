#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"
#include "mc/client/network/realms/ServerSettings.h"

// auto generated forward declare list
// clang-format off
namespace OreUI::Detail { class IPropertyObject; }
// clang-format on

namespace OreUI {

class RealmsServerSettingsSliderData : public ::OreUI::PropertyObject<::OreUI::RealmsServerSettingsSliderData> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Property<int, int> mMin;
    ::OreUI::Property<int, int> mMax;
    ::OreUI::Property<int, int> mDefaultValue;
    ::OreUI::Property<int, int> mCurrent;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RealmsServerSettingsSliderData() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RealmsServerSettingsSliderData(
        ::std::string                                name,
        ::OreUI::Detail::IPropertyObject*            parent,
        ::Realms::ServerSettings::SliderValue const& values
    );

    MCNAPI void update(::Realms::ServerSettings::SliderValue const& values);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RealmsServerSettingsSliderData();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::string                                name,
        ::OreUI::Detail::IPropertyObject*            parent,
        ::Realms::ServerSettings::SliderValue const& values
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI
