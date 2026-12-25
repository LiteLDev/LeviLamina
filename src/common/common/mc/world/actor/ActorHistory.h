#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/gamerefs_entity/GameRefsEntity.h"
#include "mc/deps/game_refs/OwnerPtr.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
#if !defined(LL_PLAT_S)
class EntityRegistry;
#endif
struct IMovementCorrection;
struct IReplayableActorInput;
// clang-format on

class ActorHistory {
public:
    // ActorHistory inner types declare
    // clang-format off
    struct Snapshot;
    // clang-format on

    // ActorHistory inner types define
    struct Snapshot {
    public:
        // member variables
        // NOLINTBEGIN
        ::OwnerPtr<::EntityContext>                             mSnapshotState;
        ::std::vector<::std::shared_ptr<::IMovementCorrection>> mCorrections;
        ::std::unique_ptr<::IReplayableActorInput>              mCapturedInput;
        bool                                                    mIsCorrection;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI ~Snapshot();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    uint64 const                                            mHistoryWindow;
    ::std::deque<::ActorHistory::Snapshot>                  mSnapshots;
    uint64                                                  mOldestFrame;
    ::std::bitset<2>                                        mPendingCorrections;
    ::std::vector<::std::shared_ptr<::IMovementCorrection>> mQueuedCorrection;
    ::std::unique_ptr<::IReplayableActorInput>              mNextInput;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI explicit ActorHistory(uint64 historyWindow);
#endif

    MCNAPI ~ActorHistory();

    MCNAPI void addCorrectionToFrame(::std::shared_ptr<::IMovementCorrection> correction, uint64 frame);

#if !defined(LL_PLAT_S)
    MCNAPI void addFrame(::EntityContext& entity, uint64 frame, ::EntityRegistry& registry);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void clearFrames();

    MCNAPI ::ActorHistory::Snapshot* getFrame(uint64 frame);

    MCNAPI ::ActorHistory::Snapshot const* getFrame(uint64 frame) const;

    MCNAPI uint64 getHistoryWindow() const;

    MCNAPI uint64 getOldestFrame() const;

    MCNAPI ::IReplayableActorInput* getOrCreateNextFrame();

    MCNAPI void queueCorrection(::std::shared_ptr<::IMovementCorrection> correction);

    MCNAPI void setSnapshotAsCorrection(uint64 frame);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    explicit ActorHistory(uint64 historyWindow);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActorHistory();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void prepareEntityForRewindFromCapture(
        ::EntityContext const& fromCapture,
        ::EntityContext const& fromLive,
        ::EntityContext&       toRewind
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void updateHistoryEntity(::EntityContext const& fromRewind, ::EntityContext& toHistory);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(uint64 historyWindow);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
