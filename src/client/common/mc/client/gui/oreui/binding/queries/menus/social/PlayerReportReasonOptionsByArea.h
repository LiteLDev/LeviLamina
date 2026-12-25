#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"
#include "mc/client/gui/oreui/binding/properties/PropertyVector.h"
#include "mc/client/gui/oreui/binding/queries/menus/social/PlayerReportOption.h"

// auto generated forward declare list
// clang-format off
namespace OreUI::Detail { class IPropertyObject; }
// clang-format on

namespace OreUI {

class PlayerReportReasonOptionsByArea : public ::OreUI::PropertyObject<::OreUI::PlayerReportReasonOptionsByArea> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Property<int, int>                                                       mReportArea;
    ::OreUI::PropertyVector<::OreUI::PlayerReportOption, ::OreUI::PlayerReportOption> mOptions;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PlayerReportReasonOptionsByArea() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PlayerReportReasonOptionsByArea(::OreUI::Detail::IPropertyObject*, int);

    PlayerReportReasonOptionsByArea(::OreUI::PlayerReportReasonOptionsByArea&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlayerReportReasonOptionsByArea& operator=(PlayerReportReasonOptionsByArea const&);
    PlayerReportReasonOptionsByArea();
    PlayerReportReasonOptionsByArea(PlayerReportReasonOptionsByArea const&);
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
