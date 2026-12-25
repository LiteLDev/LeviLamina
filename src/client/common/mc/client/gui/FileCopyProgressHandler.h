#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_C)
#include "mc/client/gui/ProgressAnimation.h"
#endif
#include "mc/client/gui/ProgressHandler.h"
#if defined(LL_PLAT_C)
#include "mc/client/gui/ProgressHandlerType.h"
#endif
#include "mc/deps/core/file/PathBuffer.h"
#if defined(LL_PLAT_C)
#include "mc/deps/core/resource/ResourceFileSystem.h"
#endif
#include "mc/deps/core/resource/ResourceLocation.h"
#if defined(LL_PLAT_C)
#include "mc/deps/core/threading/TaskGroup.h"
#endif
#include "mc/world/actor/player/LoadingState.h"

// auto generated forward declare list
// clang-format off
class MinecraftScreenModel;
#if defined(LL_PLAT_A)
class TaskGroup;
#endif
namespace Core { class Path; }
// clang-format on

class FileCopyProgressHandler : public ::ProgressHandler {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                     mTitle;
    ::Core::PathBuffer<::std::string> mDestPath;
    ::std::shared_ptr<bool>           mExistenceTracker;
    ::std::function<void(bool)>       mCallback;
    ::std::unique_ptr<::TaskGroup>    mIOTaskGroup;
    ::ResourceLocation                mSrcLocation;
    bool                              mSrcZip;
    bool                              mDestZip;
    bool                              mCopyComplete;
    bool                              mCopySuccess;
    ::std::vector<::std::string>      mExcludeDirs;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void onStart(::MinecraftScreenModel& minecraftScreenModel) /*override*/;

    virtual void tick(::MinecraftScreenModel& minecraftScreenModel) /*override*/;

    virtual void onCancel(::MinecraftScreenModel& minecraftScreenModel) /*override*/;

    virtual void onExit(::MinecraftScreenModel& minecraftScreenModel) /*override*/;

    virtual ::LoadingState getLoadingState(::MinecraftScreenModel& minecraftScreenModel) const /*override*/;

    virtual ::std::string getProgressMessage(::MinecraftScreenModel& minecraftScreenModel) const /*override*/;

    virtual ::std::string getTitleText() const /*override*/;

    virtual ::std::string getName() const /*override*/;

    virtual ~FileCopyProgressHandler() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI FileCopyProgressHandler(
        ::std::string const&                title,
        ::ResourceLocation const&           srcPath,
        bool                                srcZip,
        ::Core::Path const&                 dstPath,
        bool                                zipDest,
        ::std::vector<::std::string> const& excludeDirs,
        ::std::function<void(bool)>         callback
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FileCopyProgressHandler();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::string const&                title,
        ::ResourceLocation const&           srcPath,
        bool                                srcZip,
        ::Core::Path const&                 dstPath,
        bool                                zipDest,
        ::std::vector<::std::string> const& excludeDirs,
        ::std::function<void(bool)>         callback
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
    MCNAPI void $onStart(::MinecraftScreenModel& minecraftScreenModel);

    MCNAPI void $tick(::MinecraftScreenModel& minecraftScreenModel);

    MCNAPI void $onCancel(::MinecraftScreenModel& minecraftScreenModel);

    MCNAPI void $onExit(::MinecraftScreenModel& minecraftScreenModel);

    MCNAPI ::LoadingState $getLoadingState(::MinecraftScreenModel& minecraftScreenModel) const;

    MCNAPI ::std::string $getProgressMessage(::MinecraftScreenModel& minecraftScreenModel) const;

    MCNAPI ::std::string $getTitleText() const;

    MCNAPI ::std::string $getName() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
