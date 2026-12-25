#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/ProgressHandler.h"
#include "mc/client/gui/screens/controllers/MinecraftScreenController.h"

// auto generated forward declare list
// clang-format off
class MinecraftScreenModel;
namespace Json { class Value; }
// clang-format on

class DeleteProgressScreenController : public ::MinecraftScreenController {
public:
    // member variables
    // NOLINTBEGIN
    bool                                               mHasTicked;
    bool                                               mInitiated;
    bool                                               mNext;
    ::std::string                                      mCalledFrom;
    int64                                              mLastAudioProgressNotificationUpdate;
    int64 const                                        mProgressMessageInterval;
    ::std::unique_ptr<::ProgressHandler>               mProgressHandler;
    ::std::deque<::std::unique_ptr<::ProgressHandler>> mProgressHandlerList;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::ui::DirtyFlag tick() /*override*/;

    virtual ::std::string getAdditionalScreenInfo() const /*override*/;

    virtual void addStaticScreenVars(::Json::Value& globalVars) /*override*/;

    virtual ::std::string _getButtonADescription() /*override*/;

    virtual ~DeleteProgressScreenController() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI DeleteProgressScreenController(
        ::std::shared_ptr<::MinecraftScreenModel>          model,
        ::std::string const&                               calledFrom,
        ::std::deque<::std::unique_ptr<::ProgressHandler>> progressHandlerList
    );

    MCNAPI ::std::string const _getProgressMessage() const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DeleteProgressScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MinecraftScreenModel>          model,
        ::std::string const&                               calledFrom,
        ::std::deque<::std::unique_ptr<::ProgressHandler>> progressHandlerList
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

    MCNAPI void $addStaticScreenVars(::Json::Value& globalVars);

    MCNAPI ::std::string $_getButtonADescription();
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
