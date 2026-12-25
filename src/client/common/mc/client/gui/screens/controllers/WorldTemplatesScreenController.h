#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/screens/controllers/CreateWorldOrRealm.h"
#include "mc/client/gui/screens/controllers/MainMenuScreenController.h"
#include "mc/resources/InvalidPacksFilterGroup.h"

// auto generated forward declare list
// clang-format off
class DlcUIWrapper;
class PlatformMultiplayerRestrictions;
class PlayScreenModel;
class ResourceLocation;
#if defined(LL_PLAT_C)
namespace Core { template <typename T0> class PathBuffer; }
#endif
namespace Json { class Value; }
namespace ui { class ScreenTechStackSelector; }
struct InvalidPack;
struct PackIdVersion;
struct WorldTemplateInfo;
// clang-format on

class WorldTemplatesScreenController : public ::MainMenuScreenController {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::PlayScreenModel>                 mPlayScreenModel;
    ::std::unique_ptr<::DlcUIWrapper>                    mDlcUIWrapper;
    ::std::string                                        mFilter;
    ::InvalidPacksFilterGroup                            mInvalidPacksFilter;
    ::std::vector<::InvalidPack>                         mInvalidPacks;
    ::std::vector<::ResourceLocation>                    mLoadingPacks;
    ::std::vector<::WorldTemplateInfo>                   mPremiumTemplates;
    ::std::vector<::WorldTemplateInfo>                   mCustomTemplates;
    ::std::chrono::steady_clock::time_point              mLocalTemplateUpdateTime;
    ::std::chrono::steady_clock::time_point              mUpdateTime;
    ::CreateWorldOrRealm                                 mType;
    bool                                                 mHideTopBar;
    ::std::unique_ptr<::PlatformMultiplayerRestrictions> mPlatformMultiplayerRestrictions;
    ::ui::ScreenTechStackSelector const&                 mScreenTechStackSelector;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WorldTemplatesScreenController() /*override*/;

    virtual void onOpen() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;

    virtual void addStaticScreenVars(::Json::Value& globalVars) /*override*/;

    virtual int getScreenVersion() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI WorldTemplatesScreenController(
        ::std::shared_ptr<::PlayScreenModel> model,
        ::ui::ScreenTechStackSelector const& screenTechStackSelector,
        bool                                 hideTopBar
    );

    MCNAPI void _createWorldTemplate(::PackIdVersion const& packId, ::std::function<void(bool)> successCallback);

    MCNAPI void _fetchDownloadedWorldTemplates();

    MCNAPI void _handleWorldTemplateClicked(::WorldTemplateInfo const& level);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldTemplatesScreenController& operator=(WorldTemplatesScreenController const&);
    WorldTemplatesScreenController();
    WorldTemplatesScreenController(WorldTemplatesScreenController const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::Core::PathBuffer<::std::string> const& DEFAULT_WORLD_SCREENSHOT();

    MCNAPI static ::std::string const& INVALID_WORLD_SCREENSHOT();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::PlayScreenModel> model,
        ::ui::ScreenTechStackSelector const& screenTechStackSelector,
        bool                                 hideTopBar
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

    MCNAPI void $addStaticScreenVars(::Json::Value& globalVars);

    MCNAPI int $getScreenVersion() const;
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
