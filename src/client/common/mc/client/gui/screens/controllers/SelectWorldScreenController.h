#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/SceneType.h"
#include "mc/client/gui/screens/SelectWorldResult.h"
#include "mc/client/gui/screens/controllers/MainMenuScreenController.h"
#include "mc/client/gui/screens/controllers/ModalScreenButtonId.h"
#include "mc/client/gui/screens/models/SelectWorldModel.h"

// auto generated forward declare list
// clang-format off
class MainMenuScreenModel;
namespace Realms { struct World; }
struct LevelSummary;
template <typename T0> class optional_ref;
// clang-format on

class SelectWorldScreenController : public ::MainMenuScreenController {
public:
    // member variables
    // NOLINTBEGIN
    ::SelectWorldModel mSelectWorldModel;
    int                mSelectedWorldIndex;
    ::std::function<
        void(::SelectWorldResult, ::optional_ref<::LevelSummary const>, ::optional_ref<::Realms::World const>)>
         mCallback;
    bool mRealmsAPICallInProgress;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void onEntered() /*override*/;

    virtual ::ui::SceneType getSceneType() const /*override*/;

    virtual ~SelectWorldScreenController() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SelectWorldScreenController(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        ::std::function<
            void(::SelectWorldResult, ::optional_ref<::LevelSummary const>, ::optional_ref<::Realms::World const>)>
            callback
    );

    MCNAPI void _displayCopyFailedModal(::std::function<void(::ModalScreenButtonId)> callback);

    MCNAPI void _exit(::SelectWorldResult result);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SelectWorldScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        ::std::function<
            void(::SelectWorldResult, ::optional_ref<::LevelSummary const>, ::optional_ref<::Realms::World const>)>
            callback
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
    MCNAPI void $onEntered();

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
