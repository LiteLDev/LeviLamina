#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DeferredTextObject.h"
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/ViewRequest.h"
#include "mc/client/gui/screens/controllers/ClientInstanceScreenController.h"
#include "mc/world/actor/npc/action_type/Enum.h"
#include "mc/world/events/EventResult.h"
#include "mc/world/events/NpcEventListener.h"

// auto generated forward declare list
// clang-format off
class ClientInstanceScreenModel;
class Player;
#if defined(LL_PLAT_C)
class UIPropertyBag;
#endif
namespace Json { class Value; }
struct ActorUniqueID;
struct INpcDialogueData;
#if defined(LL_PLAT_C)
struct NpcGUIOffset;
#endif
// clang-format on

class NpcInteractScreenController : public ::ClientInstanceScreenController, public ::NpcEventListener {
public:
    // NpcInteractScreenController inner types declare
    // clang-format off
    struct NpcActionEditData;
    // clang-format on

    // NpcInteractScreenController inner types define
    enum class NpcTextEdit : LL_PLATVAL_SC(uint, int){
        Name             = 0,
        InteractText     = 1,
        ActionButtonName = 2,
        ActionText       = 3,
    };

    enum class NpcTextErrorStatus : uchar {
        Empty             = 0,
        ButtonSetUriEmpty = 1,
        InvalidUri        = 2,
        Valid             = 3,
    };

    enum class Section : uchar {
        Basic               = 0,
        Advanced            = 1,
        MaximizedActionEdit = 2,
        Student             = 3,
    };

    struct NpcActionEditData {
    public:
        // member variables
        // NOLINTBEGIN
        ::npc::_ActionType::Enum                          type;
        ::DeferredTextObject                              name;
        ::DeferredTextObject                              text;
        ::NpcInteractScreenController::NpcTextErrorStatus state;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI ~NpcActionEditData();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Player&                                                       mPlayer;
    ::NpcInteractScreenController::Section                          mVisibleSection;
    ::std::shared_ptr<::INpcDialogueData>                           mDialogueData;
    bool                                                            mShouldRefresh;
    bool                                                            mHasActionWarning;
    bool                                                            mSaveToServer;
    int                                                             mMaxSkinsPerRow;
    int                                                             mStartSkinIndex;
    int                                                             mMaxSkinButtonIndex;
    int                                                             mMaxSkinIndex;
    int                                                             mSelectedSkinIndex;
    int                                                             mHoverSkin;
    int                                                             mMaximizedEditIndex;
    int                                                             mActionDeleteIndex;
    int                                                             mActionCollectionIndex;
    ::std::unique_ptr<::DeferredTextObject>                         mDeferredNameText;
    ::std::unique_ptr<::DeferredTextObject>                         mDeferredInteractText;
    ::std::vector<::NpcInteractScreenController::NpcActionEditData> mDeferredActionTexts;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~NpcInteractScreenController() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;

    virtual void onTerminate() /*override*/;

    virtual void onCreation() /*override*/;

    virtual void addStaticScreenVars(::Json::Value& globalVars) /*override*/;

    virtual ::EventResult onNpcDialogueDataChange(::std::shared_ptr<::INpcDialogueData> dialogueData) /*override*/;

    virtual ::EventResult onNpcInteractScreenClose(::ActorUniqueID npcId, bool) /*override*/;

    virtual bool _isStillValid() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI NpcInteractScreenController(
        ::std::shared_ptr<::ClientInstanceScreenModel> model,
        ::Player&                                      player,
        ::std::shared_ptr<::INpcDialogueData>          dialogueData
    );

    MCNAPI void _addNewDeferredButtonTexts(uint64 actionIndex);

    MCNAPI void _handleTextChanged(::NpcInteractScreenController::NpcTextEdit edit, int index);

    MCNAPI bool _isAddActionAllowed();

    MCNAPI ::ui::ViewRequest _leaveFrom(::NpcInteractScreenController::Section fromSection);

    MCNAPI void _saveEditsToServer();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NpcInteractScreenController& operator=(NpcInteractScreenController const&);
    NpcInteractScreenController();
    NpcInteractScreenController(NpcInteractScreenController const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static void _bagVecs(::UIPropertyBag& bag, ::NpcGUIOffset const& offsets);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::ClientInstanceScreenModel> model,
        ::Player&                                      player,
        ::std::shared_ptr<::INpcDialogueData>          dialogueData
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
    MCNAPI ::ui::DirtyFlag $tick();

    MCNAPI void $onTerminate();

    MCNAPI void $onCreation();

    MCNAPI void $addStaticScreenVars(::Json::Value& globalVars);

    MCNAPI ::EventResult $onNpcDialogueDataChange(::std::shared_ptr<::INpcDialogueData> dialogueData);

    MCNAPI ::EventResult $onNpcInteractScreenClose(::ActorUniqueID npcId, bool);

    MCNAPI bool $_isStillValid() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForEnableNonOwnerReferences();

    MCNAPI static void** $vftableForNpcEventListener();
#endif
    // NOLINTEND
};
