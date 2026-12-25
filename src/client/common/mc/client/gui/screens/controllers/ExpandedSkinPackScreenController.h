#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/screens/controllers/MainMenuScreenController.h"
#include "mc/client/persona/SkinHandle.h"

// auto generated forward declare list
// clang-format off
class MainMenuScreenModel;
class SkinPackCollectionModel;
class SkinPackModel;
class StoreCatalogItem;
namespace Json { class Value; }
// clang-format on

class ExpandedSkinPackScreenController : public ::MainMenuScreenController {
public:
    // member variables
    // NOLINTBEGIN
    ::SkinPackCollectionModel& mSkinPackCollection;
    ::SkinPackModel&           mSkinPackModel;
    ::SkinHandle               mPreviewSkinHandle;
    ::SkinHandle const         mInitialSkinHandle;
    int                        mHoverSkin;
    bool                       mForceSkinUpdate;
    bool                       mContentAreaActive;
    bool                       mRightSideVisible;
    bool                       mLeftSideVisible;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ExpandedSkinPackScreenController() /*override*/ = default;

    virtual ::ui::DirtyFlag tick() /*override*/;

    virtual void addStaticScreenVars(::Json::Value& globalVars) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ExpandedSkinPackScreenController(
        ::std::shared_ptr<::MainMenuScreenModel>,
        ::StoreCatalogItem const&,
        ::SkinPackModel&,
        ::SkinPackCollectionModel&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ExpandedSkinPackScreenController& operator=(ExpandedSkinPackScreenController const&);
    ExpandedSkinPackScreenController();
    ExpandedSkinPackScreenController(ExpandedSkinPackScreenController const&);
    // NOLINTEND
};
