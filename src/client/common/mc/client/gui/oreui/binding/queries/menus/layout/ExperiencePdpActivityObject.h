#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"
#include "mc/client/gui/oreui/binding/queries/menus/layout/ImageObject.h"
#include "mc/client/gui/oreui/binding/queries/menus/layout/LocalizedStringObject.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Services::layout::model { struct ExperiencePdpActivity; }
// clang-format on

namespace OreUI {

class ExperiencePdpActivityObject : public ::OreUI::PropertyObject<::OreUI::ExperiencePdpActivityObject> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::LocalizedStringObject                                                    mTitle;
    ::OreUI::LocalizedStringObject                                                    mSubtitle;
    ::OreUI::LocalizedStringObject                                                    mDescription;
    ::OreUI::ImageObject                                                              mImage;
    ::OreUI::Property<::std::optional<::std::string>, ::std::optional<::std::string>> mWorldId;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ExperiencePdpActivityObject() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ExperiencePdpActivityObject(
        ::std::string const&                                             name,
        ::Bedrock::Services::layout::model::ExperiencePdpActivity const& src
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ExperiencePdpActivityObject();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::std::string const& name, ::Bedrock::Services::layout::model::ExperiencePdpActivity const& src);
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
