#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/client/gui/oreui/binding/queries/menus/layout/ExperiencePdpNewsObject.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"
#include "mc/client/gui/oreui/binding/properties/PropertyVector.h"
#include "mc/client/gui/oreui/binding/queries/menus/layout/ExperiencePdpActivityObject.h"
#include "mc/client/gui/oreui/binding/queries/menus/layout/ImageObject.h"
#include "mc/client/gui/oreui/binding/queries/menus/layout/LocalizedStringObject.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Services::layout::model { struct ExperiencePdp; }
namespace OreUI { class ExperiencePdpNewsObject; }
namespace OreUI::Detail { class IPropertyObject; }
// clang-format on

namespace OreUI {

class ExperiencePdpObject : public ::OreUI::PropertyObject<::OreUI::ExperiencePdpObject> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::LocalizedStringObject                                                                      mTitle;
    ::OreUI::LocalizedStringObject                                                                      mDescription;
    ::OreUI::ImageObject                                                                                mBanner;
    ::OreUI::PropertyVector<::OreUI::ExperiencePdpActivityObject, ::OreUI::ExperiencePdpActivityObject> mActivities;
    ::std::unique_ptr<::OreUI::ExperiencePdpNewsObject>                                                 mNews;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ExperiencePdpObject() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ExperiencePdpObject(
        ::std::string const&,
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::Services::layout::model::ExperiencePdp const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ExperiencePdpObject();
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
