#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/SceneType.h"
#include "mc/client/gui/screens/controllers/MinecraftScreenController.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class ProgressHandler;
class StorageMigrationProgressScreenModel;
namespace Bedrock::StorageMigration { class StorageMigrationService; }
// clang-format on

class StorageMigrationProgressScreenController : public ::MinecraftScreenController {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::StorageMigrationProgressScreenModel> mProgressScreenModel;
    bool                                                     mHasTicked;
    int64 const                                              mProgressMessageInterval;
    int64                                                    mLastAudioProgressNotificationUpdate;
    ::std::unique_ptr<::ProgressHandler>                     mProgressHandler;
    bool                                                     mTransferStarted;
    bool                                                     mIntroShown;
    bool                                                     mModalShowing;
    bool                                                     mRestartingTransfer;
    ::std::string                                            mModalNameShowing;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~StorageMigrationProgressScreenController() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;

    virtual ::std::string getAdditionalScreenInfo() const /*override*/;

    virtual void addEventProperties(::std::unordered_map<::std::string, ::std::string>& eventProperties) const
        /*override*/;

    virtual ::ui::SceneType getSceneType() const /*override*/;

    virtual void onOpen() /*override*/;

    virtual void onLeave() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI StorageMigrationProgressScreenController(
        ::std::shared_ptr<::StorageMigrationProgressScreenModel>                                model,
        ::Bedrock::NonOwnerPointer<::Bedrock::StorageMigration::StorageMigrationService> const& service
    );

    MCNAPI void _registerBindings();

    MCNAPI void _registerEventHandlers();

    MCNAPI void _showModal(::std::string const& modalName);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StorageMigrationProgressScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::StorageMigrationProgressScreenModel>                                model,
        ::Bedrock::NonOwnerPointer<::Bedrock::StorageMigration::StorageMigrationService> const& service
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

    MCNAPI ::std::string $getAdditionalScreenInfo() const;

    MCNAPI void $addEventProperties(::std::unordered_map<::std::string, ::std::string>& eventProperties) const;

    MCNAPI ::ui::SceneType $getSceneType() const;

    MCNAPI void $onOpen();

    MCNAPI void $onLeave();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForEnableNonOwnerReferences();

#if defined(LL_PLAT_C)
    MCNAPI static void** $vftableForScreenController();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
