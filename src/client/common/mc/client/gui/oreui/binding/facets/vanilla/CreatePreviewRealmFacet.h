#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/gui/oreui/binding/FacetTaskState.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/CreatePreviewRealmFromSubscriptionResult.h"
#include "mc/client/gui/oreui/interface/IFacet.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

// auto generated forward declare list
// clang-format off
class MainMenuScreenController;
class PlayScreenModel;
// clang-format on

namespace OreUI {

class CreatePreviewRealmFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::CreatePreviewRealmFacet> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::PlayScreenModel>                               mPlayScreenModel;
    ::std::shared_ptr<::MainMenuScreenController>                      mMainMenuScreenController;
    bool                                                               mIsDirty;
    ::std::shared_ptr<bool>                                            isAlive;
    ::ll::UntypedStorage<4, 12>                                        mCreatePreviewRealmFromSubscriptionTask;
    ::std::optional<::OreUI::CreatePreviewRealmFromSubscriptionResult> mCreatePreviewRealmFromSubscriptionResult;
    ::ll::UntypedStorage<8, 8>                                         mCreatedPreviewRealmId;
    ::ll::UntypedStorage<8, 8>                                         mSelectedSubscriptionId;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool update() /*override*/;

    virtual ~CreatePreviewRealmFacet() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit CreatePreviewRealmFacet(::std::shared_ptr<::PlayScreenModel> playScreenModel);

    MCNAPI void activateNewPreviewRealm(bool inWorldCreation);

    MCNAPI void createPreviewRealmFromSubscriptionId(::std::string const& realmId);

    MCNAPI ::std::optional<::OreUI::CreatePreviewRealmFromSubscriptionResult> const&
    getCreatePreviewRealmFromSubscriptionResult() const;

    MCNAPI ::OreUI::FacetTaskState const getCreatePreviewRealmFromSubscriptionTaskState() const;

    MCNAPI ::std::string getCreatedPreviewRealmId() const;

    MCNAPI void reset();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CreatePreviewRealmFacet();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[32]> NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::shared_ptr<::PlayScreenModel> playScreenModel);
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
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace OreUI
