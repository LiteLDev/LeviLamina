#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/controllers/EduShareLinkItem.h"
#include "mc/client/gui/screens/controllers/EduShareMethodType.h"
#include "mc/client/gui/screens/controllers/EduShareUriType.h"
#include "mc/client/gui/screens/controllers/MainMenuScreenController.h"
#include "mc/options/EduSharedUriResource.h"

// auto generated forward declare list
// clang-format off
class LibraryItem;
class MainMenuScreenModel;
namespace Json { class Value; }
// clang-format on

class EduShareLinkScreenController : public ::MainMenuScreenController {
public:
    // EduShareLinkScreenController inner types declare
    // clang-format off
    struct EduShareLinkCapabilities;
    // clang-format on

    // EduShareLinkScreenController inner types define
    enum class ScreenState : int {
        None        = 0,
        Simple      = 1,
        Teams       = 2,
        AddResource = 3,
    };

    enum class UriResourceValidationStatus : int {
        Empty   = 0,
        Invalid = 1,
        Valid   = 2,
    };

    struct EduShareLinkCapabilities {
    public:
        // member variables
        // NOLINTBEGIN
        bool mShareLinkIgnored;
        bool mShareToTeams;
        bool mCanAssignResources;
        bool mIsEducator;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::EduShareLinkScreenController::EduShareLinkCapabilities    mCapabilities;
    ::std::string                                               mSourceScreen;
    ::std::string                                               mSourcePrefix;
    ::EduShareLinkScreenController::ScreenState                 mScreenState;
    ::EduShareLinkItem                                          mItem;
    ::std::optional<::EduSharedUriResource>                     mOriginalAdditionalUriResource;
    ::std::optional<::EduSharedUriResource>                     mAdditionalUriResource;
    ::EduSharedUriResource                                      mEditAdditionalUriResource;
    ::EduShareLinkScreenController::UriResourceValidationStatus mUriResourceValidationStatus;
    ::std::string                                               mAdditionalUriResourceUriErrorMessage;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void addStaticScreenVars(::Json::Value& globalVars) /*override*/;

    virtual ~EduShareLinkScreenController() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI EduShareLinkScreenController(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        ::LibraryItem const&                     item,
        ::std::optional<::EduSharedUriResource>  resource
    );

    MCNAPI ::std::string _appendAdditionalResources(::std::string const& url);

    MCNAPI void _clearAdditionalUriResource();

    MCNAPI void _closeActiveScreen();

    MCNAPI ::std::string _getResourceAddedText() const;

    MCNAPI ::std::string _getTeamsAdvancedShareTitle() const;

    MCNAPI ::std::string _getTeamsBodyText() const;

    MCNAPI void _openScreen(::EduShareLinkScreenController::ScreenState state);

    MCNAPI void _registerShareDialogHandlers(::std::string const& copyUri);

    MCNAPI void _screenTTS(::std::string const& title, ::std::string const& contents, ::std::string const& extra);

    MCNAPI void
    _sendNotification(::EduShareUriType shareType, ::EduShareMethodType methodType, ::std::string const& toastMessage);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EduShareLinkScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        ::LibraryItem const&                     item,
        ::std::optional<::EduSharedUriResource>  resource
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
    MCNAPI void $addStaticScreenVars(::Json::Value& globalVars);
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
