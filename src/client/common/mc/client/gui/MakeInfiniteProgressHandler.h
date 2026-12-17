#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/ProgressHandler.h"
#include "mc/deps/core/utility/UniqueOwnerPointer.h"
#include "mc/world/actor/player/LoadingState.h"
#include "mc/world/level/ChunkPos.h"
#include "mc/world/level/storage/StorageVersion.h"

// auto generated forward declare list
// clang-format off
class ChunkSource;
class LevelStorage;
class MinecraftScreenModel;
class TaskGroup;
struct LevelSummary;
// clang-format on

class MakeInfiniteProgressHandler : public ::ProgressHandler {
public:
    // MakeInfiniteProgressHandler inner types define
    enum class State : int {
        Backup  = 0,
        Loading = 1,
        Saving  = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::MakeInfiniteProgressHandler::State                                mState;
    ::LevelSummary const&                                               mEditedLevel;
    ::StorageVersion                                                    mStorageVersion;
    ::std::unordered_set<::ChunkPos>                                    mUnloaded;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(400, 304)> mView;
    ::std::unique_ptr<::ChunkSource>                                    mLegacySource;
    ::Bedrock::UniqueOwnerPointer<::LevelStorage>                       mLevelStorage;
    ::std::unique_ptr<::TaskGroup>                                      mIOTaskGroup;
    bool                                                                mDone;
    ::std::function<void()>                                             mCallback;
    float                                                               mProgress;
    ::std::string                                                       mMessage[3];
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MakeInfiniteProgressHandler() /*override*/;

    virtual void onStart(::MinecraftScreenModel& minecraftScreenModel) /*override*/;

    virtual void tick(::MinecraftScreenModel& minecraftScreenModel) /*override*/;

    virtual void onCancel(::MinecraftScreenModel& minecraftScreenModel) /*override*/;

    virtual void onExit(::MinecraftScreenModel& minecraftScreenModel) /*override*/;

    virtual ::LoadingState getLoadingState(::MinecraftScreenModel& minecraftScreenModel) const /*override*/;

    virtual ::std::string getProgressMessage(::MinecraftScreenModel& minecraftScreenModel) const /*override*/;

    virtual float getLoadingProgress(::MinecraftScreenModel& minecraftScreenModel) const /*override*/;

    virtual ::std::string getTTSProgressMessage() const /*override*/;

    virtual ::std::string getTitleText() const /*override*/;

    virtual ::std::string getName() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI MakeInfiniteProgressHandler(
        ::LevelSummary const&   editedLevel,
        ::StorageVersion        storageVersion,
        ::std::function<void()> callback
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MakeInfiniteProgressHandler& operator=(MakeInfiniteProgressHandler const&);
    MakeInfiniteProgressHandler();
    MakeInfiniteProgressHandler(MakeInfiniteProgressHandler const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::LevelSummary const& editedLevel, ::StorageVersion storageVersion, ::std::function<void()> callback);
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

    MCNAPI float $getLoadingProgress(::MinecraftScreenModel& minecraftScreenModel) const;

    MCNAPI ::std::string $getTTSProgressMessage() const;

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
