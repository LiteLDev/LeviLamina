#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/FacetAchievementCategoryData.h"
#include "mc/client/gui/oreui/interface/IFacet.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

namespace OreUI {

class AchievementCategoriesFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::AchievementCategoriesFacet> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::FacetAchievementCategoryData> mStandardCategoryData;
    ::std::vector<::OreUI::FacetAchievementCategoryData> mReleaseCategoryData;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool update() /*override*/;

    virtual ~AchievementCategoriesFacet() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI AchievementCategoriesFacet();

    MCNAPI ::std::vector<::OreUI::FacetAchievementCategoryData> const& getReleaseCategoryData() const;

    MCNAPI ::std::vector<::OreUI::FacetAchievementCategoryData> const& getStandardCategoryData() const;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[30]> NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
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
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI
