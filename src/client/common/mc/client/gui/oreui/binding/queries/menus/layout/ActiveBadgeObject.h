#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"
#include "mc/client/store/services/BadgeType.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Services::layout::model { struct ActiveBadge; }
namespace OreUI::Detail { class IPropertyObject; }
// clang-format on

namespace OreUI {

class ActiveBadgeObject : public ::OreUI::PropertyObject<::OreUI::ActiveBadgeObject> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Property<
        ::std::optional<::Bedrock::Services::layout::model::BadgeType>,
        ::std::optional<::Bedrock::Services::layout::model::BadgeType>>
        mType;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ActiveBadgeObject() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ActiveBadgeObject(
        ::std::string const&,
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::Services::layout::model::ActiveBadge const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActiveBadgeObject();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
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
