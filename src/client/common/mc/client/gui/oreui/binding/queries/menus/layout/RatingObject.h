#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Services::layout::model { struct Rating; }
namespace OreUI::Detail { class IPropertyObject; }
// clang-format on

namespace OreUI {

class RatingObject : public ::OreUI::PropertyObject<::OreUI::RatingObject> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Property<::std::optional<double>, ::std::optional<double>> mAverage;
    ::OreUI::Property<::std::optional<int>, ::std::optional<int>>       mTotalCount;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RatingObject() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RatingObject(
        ::std::string const&                              name,
        ::OreUI::Detail::IPropertyObject*                 parent,
        ::Bedrock::Services::layout::model::Rating const& src
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RatingObject();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::string const&                              name,
        ::OreUI::Detail::IPropertyObject*                 parent,
        ::Bedrock::Services::layout::model::Rating const& src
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
