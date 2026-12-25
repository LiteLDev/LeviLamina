#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"

// auto generated forward declare list
// clang-format off
namespace OreUI::Detail { class IPropertyObject; }
// clang-format on

namespace OreUI {

class ImageObject : public ::OreUI::PropertyObject<::OreUI::ImageObject> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Property<::std::string, ::std::string> mUrl;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ImageObject() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ImageObject(::std::string const& name, ::OreUI::Detail::IPropertyObject* parent, ::std::string url);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ImageObject();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string const& name, ::OreUI::Detail::IPropertyObject* parent, ::std::string url);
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
