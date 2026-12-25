#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/controllers/ClientInstanceScreenController.h"
#include "mc/client/options/Typeface.h"

// auto generated forward declare list
// clang-format off
class ClientInstanceScreenModel;
struct ScreenViewCommand;
// clang-format on

class ChatSettingsScreenController : public ::ClientInstanceScreenController {
public:
    // ChatSettingsScreenController inner types declare
    // clang-format off
    struct ChatSettings;
    // clang-format on

    // ChatSettingsScreenController inner types define
    enum class ColorSubsection : uchar {
        None         = 0,
        ChatMessages = 1,
        Mentions     = 2,
    };

    struct ChatSettings {
    public:
        // member variables
        // NOLINTBEGIN
        bool       mIsChatMute;
        bool       mIsTTSOn;
        ::Typeface mTypeface;
        int        mFontSize;
        float      mLineSpacing;
        int        mChatColorCode;
        int        mMentionsColorCode;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ChatSettingsScreenController::ChatSettings      mInitialSettings;
    ::ChatSettingsScreenController::ChatSettings      mSettings;
    bool const                                        mLanguageCanBeSmooth;
    ::std::function<void()>                           mRefreshChatCallback;
    ::std::function<void(::std::string const&, bool)> mFocusControlCallback;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void setViewCommand(::ScreenViewCommand const& callback) /*override*/;

    virtual ~ChatSettingsScreenController() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _handleFontColorChanged(int fontColorIndex, ::ChatSettingsScreenController::ColorSubsection colorType);

    MCNAPI void _setInitialSettings();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ChatSettingsScreenController(::std::shared_ptr<::ClientInstanceScreenModel>, ::std::function<void()>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ChatSettingsScreenController();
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
    MCNAPI void $setViewCommand(::ScreenViewCommand const& callback);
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
