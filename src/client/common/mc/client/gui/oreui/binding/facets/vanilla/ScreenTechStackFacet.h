#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/TechStack.h"
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/gui/oreui/interface/IFacet.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

// auto generated forward declare list
// clang-format off
namespace ui { class ScreenTechStackSelector; }
// clang-format on

namespace OreUI {

class ScreenTechStackFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::ScreenTechStackFacet> {
public:
    // member variables
    // NOLINTBEGIN
    ::ui::ScreenTechStackSelector& mScreenTechStackSelector;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool update() /*override*/;

    virtual ~ScreenTechStackFacet() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ScreenTechStackFacet(::ui::ScreenTechStackSelector& screenTechStackSelector);
#endif

    MCNAPI ::ui::TechStack getPreferredTechStackForScreen(::std::string const& screenName) const;

    MCNAPI ::ui::TechStack getTechStackForScreen(::std::string const& screenName) const;

    MCNAPI void selectTechStackForScreen(::std::string const& screenName, ::ui::TechStack stack);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit ScreenTechStackFacet(::ui::ScreenTechStackSelector& screenTechStackSelector);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScreenTechStackFacet& operator=(ScreenTechStackFacet const&);
    ScreenTechStackFacet();
    ScreenTechStackFacet(ScreenTechStackFacet const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ui::ScreenTechStackSelector& screenTechStackSelector);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $update();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace OreUI
