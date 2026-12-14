#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/data/OwnedWorldTemplateDataBindings.h"
#include "mc/client/gui/oreui/interface/IFacet.h"
#include "mc/client/gui/oreui/resources/AllowListPath.h"
#include "mc/client/world/OwnedWorldTemplateData.h"
#if defined(LL_PLAT_A)
#include "mc/deps/core/file/Path.h"
#include "mc/deps/core/file/PathBuffer.h"
#endif
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class IResourceAllowList; }
namespace World { class OwnedWorldTemplateManager; }
// clang-format on

namespace OreUI {

class OwnedWorldTemplateListFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::OwnedWorldTemplateListFacet> {
public:
    // member variables
    // NOLINTBEGIN
    bool                                                       mIsDirty;
    ::World::OwnedWorldTemplateManager&                        mOwnedWorldTemplateManager;
    ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> mResourceAllowList;
    ::std::vector<::OreUI::OwnedWorldTemplateDataBindings>     mOwnedWorldTemplateList;
    ::Bedrock::PubSub::Subscription                            mRefreshSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool update() /*override*/;

    virtual ~OwnedWorldTemplateListFacet() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI OwnedWorldTemplateListFacet(
        ::World::OwnedWorldTemplateManager&                        ownedWorldTemplateManager,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList
    );

    MCNAPI void _refresh();

    MCNAPI ::std::vector<::OreUI::OwnedWorldTemplateDataBindings> const& getOwnedTemplateWorldsList();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OwnedWorldTemplateListFacet& operator=(OwnedWorldTemplateListFacet const&);
    OwnedWorldTemplateListFacet();
    OwnedWorldTemplateListFacet(OwnedWorldTemplateListFacet const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[31]> NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::World::OwnedWorldTemplateManager&                        ownedWorldTemplateManager,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList
    );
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
