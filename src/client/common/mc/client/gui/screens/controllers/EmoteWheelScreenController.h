#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/screens/controllers/ClientInstanceScreenController.h"
#include "mc/client/gui/screens/models/EmoteWheelCommonModel.h"

// auto generated forward declare list
// clang-format off
class ClientInstanceScreenModel;
class LocalPlayer;
class PersonaScreenModelCommon;
// clang-format on

class EmoteWheelScreenController : public ::ClientInstanceScreenController {
public:
    // member variables
    // NOLINTBEGIN
    ::LocalPlayer*          mLocalPlayer;
    ::EmoteWheelCommonModel mEmoteWheelCommonModel;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EmoteWheelScreenController() /*override*/;

    virtual void onOpen() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;

    virtual ::std::string _getButtonStartDescription() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI EmoteWheelScreenController(
        ::std::shared_ptr<::ClientInstanceScreenModel> clientModel,
        ::std::shared_ptr<::PersonaScreenModelCommon>  model
    );

    MCNAPI ::std::string _getChangeOrExitInstructions() const;

    MCNAPI ::std::string _getEmoteScreenInstructions();

    MCNAPI void _onButtonPress(int emoteIndex);

    MCNAPI void _sendButtonPressedMessage(bool slotSet) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EmoteWheelScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::ClientInstanceScreenModel> clientModel,
        ::std::shared_ptr<::PersonaScreenModelCommon>  model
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
    MCNAPI void $onOpen();

    MCNAPI ::ui::DirtyFlag $tick();

    MCNAPI ::std::string $_getButtonStartDescription();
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
