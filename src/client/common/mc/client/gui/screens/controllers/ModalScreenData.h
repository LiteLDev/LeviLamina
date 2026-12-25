#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/controllers/ModalScreenButtonId.h"
#include "mc/client/gui/screens/controllers/ModalScreenButtonMode.h"

struct ModalScreenData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                contentTitleId;
    ::std::vector<::std::string> contentTitleParams;
    ::std::string                contentLabelId;
    ::std::vector<::std::string> contentLabelParams;
    ::std::string                ttsContentTitleId;
    ::std::vector<::std::string> ttsContentTitleParams;
    ::std::string                ttsContentLabelId;
    ::std::vector<::std::string> ttsContentLabelParams;
    ::std::string                eventScreenNameOverride;
    ::std::string                leftButtonLabelId;
    ::std::string                middleButtonLabelId;
    ::std::string                rightCancelButtonLabelId;
    ::ModalScreenButtonMode      buttonMode;
    bool                         contentContainsPII;
    bool                         closeButton;
    bool                         enableEmoticonify;
    ::ModalScreenButtonId        initialFocusButton;
    bool                         leftButtonClosesModal;
    bool                         middleButtonClosesModal;
    bool                         rightButtonClosesModal;
    bool                         shouldHideKeyboard;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ModalScreenData(::ModalScreenData const&);

    MCNAPI ~ModalScreenData();

    MCNAPI ::ModalScreenData& operator=(::ModalScreenData&&);

#if defined(LL_PLAT_A)
    MCNAPI ModalScreenData(::ModalScreenData&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ModalScreenData& operator=(ModalScreenData const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ModalScreenData const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ModalScreenData&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
