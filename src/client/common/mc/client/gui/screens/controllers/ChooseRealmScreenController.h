#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/client/world/RealmsWorldInfo.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/ViewRequest.h"
#include "mc/client/gui/screens/controllers/MainMenuScreenController.h"
#include "mc/client/gui/screens/controllers/SlotSelectedAction.h"

// auto generated forward declare list
// clang-format off
class MainMenuScreenModel;
namespace Realms { struct Slot; }
namespace Realms { struct World; }
struct RealmsWorldInfo;
// clang-format on

class ChooseRealmScreenController : public ::MainMenuScreenController {
public:
    // member variables
    // NOLINTBEGIN
    bool                                   mDirty;
    bool                                   mSlotsViewToggle;
    bool                                   mProgressLoadingVisible;
    int                                    mCurrentRealmIndex;
    ::std::string                          mCurrentSlotImage;
    ::std::string                          mCurrentSlotImagePath;
    bool                                   mIsFetching;
    ::std::vector<::RealmsWorldInfo>       mRealmsWorldsInfo;
    ::std::function<void(::Realms::World)> mCallback;
    ::std::function<void()>                mOnCancelCallback;
    ::SlotSelectedAction                   mSlotSelectedAction;
    bool                                   mRealmSlotSelected;
    bool                                   mShowingConfirmationDialog;
    bool                                   mIsChangingSlot;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void onCreation() /*override*/;

    virtual void onOpen() /*override*/;

    virtual void onDelete() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;

    virtual ~ChooseRealmScreenController() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ChooseRealmScreenController(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        ::std::function<void(::Realms::World)>   callback,
        ::SlotSelectedAction                     selectionAction,
        ::std::function<void()>                  onCancelCallback
    );

    MCNAPI ::Realms::Slot _getSlotAt(int index);

    MCNAPI ::ui::ViewRequest _notifyCallback(::Realms::World world);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ChooseRealmScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        ::std::function<void(::Realms::World)>   callback,
        ::SlotSelectedAction                     selectionAction,
        ::std::function<void()>                  onCancelCallback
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
    MCNAPI void $onCreation();

    MCNAPI void $onOpen();

    MCNAPI void $onDelete();

    MCNAPI ::ui::DirtyFlag $tick();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForEnableNonOwnerReferences();
#endif
    // NOLINTEND
};
