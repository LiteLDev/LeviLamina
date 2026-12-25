#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/SceneType.h"
#include "mc/client/gui/screens/controllers/MainMenuScreenController.h"
#include "mc/options/EduSharedUriResource.h"

// auto generated forward declare list
// clang-format off
class EduShareLinkScreenController;
class EducationContentManagerScreenController;
class IMinecraftEventing;
class IResourcePackRepository;
class LibraryItem;
class LibrarySearchBarScreenController;
class PlayScreenModel;
class ResourcePackManager;
class ToastManager;
namespace Json { class Value; }
namespace LibraryInfo { struct BaseLibraryInfo; }
// clang-format on

class LibraryItemScreenController : public ::MainMenuScreenController {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::unique_ptr<::LibraryInfo::BaseLibraryInfo>> mInfoSections;
    ::std::shared_ptr<::LibraryItem>                                 mItem;
    ::std::shared_ptr<::EducationContentManagerScreenController>     mEducationContentManagerScreenController;
    ::std::vector<::std::string>                                     mSearchableTags;
    ::std::shared_ptr<::EduShareLinkScreenController>                mEduShareLinkScreenController;
    ::std::optional<::EduSharedUriResource>                          mAdditionalUriResource;
    ::std::shared_ptr<::LibrarySearchBarScreenController>            mSearchBarSubController;
    bool                                                             mCancelButtonPressed;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LibraryItemScreenController() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;

    virtual ::ui::SceneType getSceneType() const /*override*/;

    virtual void onOpen() /*override*/;

    virtual void addStaticScreenVars(::Json::Value& globalVars) /*override*/;

    virtual void addEventProperties(::std::unordered_map<::std::string, ::std::string>& eventProperties) const
        /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI LibraryItemScreenController(
        ::std::shared_ptr<::PlayScreenModel>               model,
        ::std::shared_ptr<::LibraryItem>                   item,
        ::std::unordered_map<::std::string, ::std::string> additionalOptions,
        ::IResourcePackRepository&                         resourcePackRepository,
        ::ResourcePackManager&                             resourcePackManager,
        ::IMinecraftEventing&                              eventing,
        ::ToastManager&                                    toastManager
    );

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& getProductId() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LibraryItemScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::PlayScreenModel>               model,
        ::std::shared_ptr<::LibraryItem>                   item,
        ::std::unordered_map<::std::string, ::std::string> additionalOptions,
        ::IResourcePackRepository&                         resourcePackRepository,
        ::ResourcePackManager&                             resourcePackManager,
        ::IMinecraftEventing&                              eventing,
        ::ToastManager&                                    toastManager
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

    MCNAPI ::ui::SceneType $getSceneType() const;

    MCNAPI void $onOpen();

    MCNAPI void $addStaticScreenVars(::Json::Value& globalVars);

    MCNAPI void $addEventProperties(::std::unordered_map<::std::string, ::std::string>& eventProperties) const;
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
