#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/services/messaging/player_messaging/ButtonActionType.h"

// auto generated forward declare list
// clang-format off
struct ButtonData;
// clang-format on

namespace OreUI {

struct MessageButton {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                       mId;
    ::std::string                       mText;
    ::std::string                       mDescription;
    ::std::string                       mLink;
    ::PlayerMessaging::ButtonActionType mAction;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit MessageButton(::ButtonData const& button);

    MCNAPI ~MessageButton();

    MCNAPI void openExternalLink();

#if defined(LL_PLAT_C)
    MCNAPI ::OreUI::MessageButton& operator=(::OreUI::MessageButton&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI MessageButton(::OreUI::MessageButton const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MessageButton& operator=(MessageButton const&);
    MessageButton();
    MessageButton(MessageButton const&);
#endif

#if defined(LL_PLAT_A)
    MessageButton& operator=(MessageButton const&);
    MessageButton();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ButtonData const& button);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::MessageButton const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace OreUI
