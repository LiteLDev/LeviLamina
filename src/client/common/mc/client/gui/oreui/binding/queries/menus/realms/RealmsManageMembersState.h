#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"
#include "mc/client/realms/RealmsManageMembersAction.h"
#include "mc/client/realms/RealmsManageMembersStatus.h"

// auto generated forward declare list
// clang-format off
namespace OreUI::Detail { class IPropertyObject; }
// clang-format on

namespace OreUI {

class RealmsManageMembersState : public ::OreUI::PropertyObject<::OreUI::RealmsManageMembersState> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Property<::Realms::RealmsManageMembersStatus, ::Realms::RealmsManageMembersStatus> status;
    ::OreUI::Property<::Realms::RealmsManageMembersAction, ::Realms::RealmsManageMembersAction> action;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RealmsManageMembersState() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RealmsManageMembersState(::std::string, ::OreUI::Detail::IPropertyObject*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RealmsManageMembersState();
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
