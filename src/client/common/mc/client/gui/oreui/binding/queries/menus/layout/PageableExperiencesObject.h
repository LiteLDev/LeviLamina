#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"
#include "mc/client/gui/oreui/binding/properties/PropertyVector.h"
#include "mc/client/gui/oreui/binding/queries/menus/layout/ExperiencePreviewObject.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Services::layout::model { struct PageableExperiences; }
namespace OreUI::Detail { class IPropertyObject; }
// clang-format on

namespace OreUI {

class PageableExperiencesObject : public ::OreUI::PropertyObject<::OreUI::PageableExperiencesObject> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Property<::std::optional<::std::string>, ::std::optional<::std::string>>           mContinuationToken;
    ::OreUI::PropertyVector<::OreUI::ExperiencePreviewObject, ::OreUI::ExperiencePreviewObject> mExperiences;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PageableExperiencesObject() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PageableExperiencesObject(
        ::std::string const&,
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::Services::layout::model::PageableExperiences const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PageableExperiencesObject();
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
