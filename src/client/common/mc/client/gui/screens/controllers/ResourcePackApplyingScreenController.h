#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/SceneType.h"
#include "mc/client/gui/screens/controllers/MainMenuScreenController.h"

// auto generated forward declare list
// clang-format off
class MainMenuScreenModel;
class MinecraftScreenModel;
namespace Json { class Value; }
// clang-format on

class ResourcePackApplyingScreenController : public ::MainMenuScreenController {
public:
    // ResourcePackApplyingScreenController inner types define
    using ApplyPacksCallback = ::std::function<void(::MinecraftScreenModel&)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                  mScreenName;
    ::std::function<void(::MinecraftScreenModel&)> mApplyPacks;
    bool                                           mHasTicked;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::ui::DirtyFlag tick() /*override*/;

    virtual void addStaticScreenVars(::Json::Value& globalVars) /*override*/;

    virtual ::ui::SceneType getSceneType() const /*override*/;

    virtual ~ResourcePackApplyingScreenController() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ResourcePackApplyingScreenController(
        ::std::shared_ptr<::MainMenuScreenModel>       model,
        ::std::string const&                           screenName,
        ::std::function<void(::MinecraftScreenModel&)> applyPacks
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ResourcePackApplyingScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MainMenuScreenModel>       model,
        ::std::string const&                           screenName,
        ::std::function<void(::MinecraftScreenModel&)> applyPacks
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

    MCNAPI void $addStaticScreenVars(::Json::Value& globalVars);

    MCNAPI ::ui::SceneType $getSceneType() const;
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
