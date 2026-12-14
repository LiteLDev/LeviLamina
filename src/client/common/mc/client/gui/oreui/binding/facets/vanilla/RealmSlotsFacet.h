#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/RealmSlot.h"
#include "mc/client/gui/oreui/interface/IFacet.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

// auto generated forward declare list
// clang-format off
class PlayScreenModel;
// clang-format on

namespace OreUI {

class RealmSlotsFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::RealmSlotsFacet> {
public:
    // RealmSlotsFacet inner types define
    enum class FacetStatus : uchar {
        Idle                              = 0,
        LoadingSelectedRealmDetails       = 1,
        FailedToQuerySelectedRealmDetails = 2,
        LoadingActivatingSlot             = 3,
        FailedToActivateSlot              = 4,
        SlotSelected                      = 5,
        ShowingConfirmationModal          = 6,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::PlayScreenModel>             mPlayScreenModel;
    int                                              mSelectedRealmIndex;
    ::ll::UntypedStorage<8, 8>                       mSelectedRealmId;
    ::std::string                                    mSelectedRealmName;
    ::std::vector<::OreUI::RealmSlot>                mRealmSlots;
    int                                              mActiveSlotIndex;
    ::std::shared_ptr<bool>                          isAlive;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(608, 720)> mCachedWorld;
    ::OreUI::RealmSlotsFacet::FacetStatus            mStatus;
    ::OreUI::RealmSlotsFacet::FacetStatus            mCurrentStatus;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool update() /*override*/;

    virtual ~RealmSlotsFacet() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit RealmSlotsFacet(::std::shared_ptr<::PlayScreenModel> playScreenModel);

    MCNAPI void activateSlot(int index);

    MCNAPI void confirm();

    MCNAPI bool didFailToActivateSlot() const;

    MCNAPI bool didFailToQuerySelectedRealmDetails() const;

    MCNAPI ::std::vector<::OreUI::RealmSlot> const& getRealmSlots() const;

    MCNAPI void getSelectedRealmDetails(::std::string const& realmId);

    MCNAPI bool isLoading() const;

    MCNAPI bool isShowingConfirmationModal() const;

    MCNAPI bool isSlotSelected() const;

    MCNAPI void reset();

    MCNAPI void selectSlot(int index);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RealmSlotsFacet();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[19]> NAME();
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
