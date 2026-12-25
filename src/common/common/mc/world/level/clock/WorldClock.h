#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/UniqueOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/platform/brstd/flat_map.h"
#if defined(LL_PLAT_A)
#include "mc/platform/brstd/function_ref.h"
#endif

// auto generated forward declare list
// clang-format off
class LevelEventCoordinator;
class PacketSender;
class TimeMarker;
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
#if defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
struct TimeMarkerData;
#endif
struct TimeMarkerError;
struct WorldClockData;
// clang-format on

class WorldClock {
public:
    // WorldClock inner types define
    enum class DirtyFlags : uchar {
        SyncState        = 0,
        AddTimeMarker    = 1,
        RemoveTimeMarker = 2,
        Count            = 3,
    };

    using AddTimeMarkerResult = ::nonstd::expected<::Bedrock::NotNullNonOwnerPtr<::TimeMarker>, ::TimeMarkerError>;

#if !defined(LL_PLAT_A)
    using OnPauseSignature = void(::std::string const&);

    using OnRestartSignature = void(::std::string const&, int&);

    using OnResumeSignature = void(::std::string const&);

    using OnTimeMarkerSignature = void(::std::string const&, ::Bedrock::NonOwnerPointer<::TimeMarker const>);

    using OnTimeModifiedSignature = void(::std::string const&, int);
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::HashedString mName;
    int            mTime;
    bool           mIsPaused;
    ::brstd::flat_map<
        uint64,
        ::Bedrock::UniqueOwnerPointer<::TimeMarker>,
        ::std::less<uint64>,
        ::std::vector<uint64>,
        ::std::vector<::Bedrock::UniqueOwnerPointer<::TimeMarker>>>
                                                        mTimeMarkers;
    ::Bedrock::NonOwnerPointer<::LevelEventCoordinator> mLevelEventCoordinator;
    ::std::vector<uint64>                               mTimeMarkersToAdd;
    ::std::vector<uint64>                               mTimeMarkersToRemove;
    ::ll::UntypedStorage<1, 1>                          mDirtyFlags;
    ::Bedrock::PubSub::Publisher<void(::std::string const&), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0> mOnPause;
    ::Bedrock::PubSub::Publisher<void(::std::string const&), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>
        mOnResume;
    ::Bedrock::PubSub::Publisher<void(::std::string const&, int&), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>
        mOnRestart;
    ::Bedrock::PubSub::Publisher<
        void(::std::string const&, ::Bedrock::NonOwnerPointer<::TimeMarker const>),
        ::Bedrock::PubSub::ThreadModel::MultiThreaded,
        0>
        mOnTimeMarker;
    ::Bedrock::PubSub::Publisher<void(::std::string const&, int), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>
         mOnTimeModified;
    bool mTimeMarkerEventsRanThisTick;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI WorldClock();

    MCNAPI WorldClock(::WorldClock const& rhs);

#if !defined(LL_PLAT_S)
    MCNAPI explicit WorldClock(::WorldClockData const& data);
#endif

    MCNAPI ~WorldClock();

#if defined(LL_PLAT_A)
    MCNAPI void _fireRestartEvents();
#endif

    MCNAPI void _fireTimeMarkerEvents();

    MCNAPI void _sendAddTimeMarker(::PacketSender& packetSender) const;

    MCNAPI void _sendRemoveTimeMarker(::PacketSender& packetSender) const;

    MCNAPI void _sendSyncWorldClockState(::PacketSender& packetSender) const;

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::TimeMarker> const
    addOrUpdateTimeMarkerFromNetwork(::TimeMarkerData const& data);
#endif

    MCNAPI void addTime(int time);

    MCNAPI ::nonstd::expected<::Bedrock::NotNullNonOwnerPtr<::TimeMarker>, ::TimeMarkerError>
    addTimeMarker(::TimeMarker const& timeMarker, bool isVanilla);

#if defined(LL_PLAT_A)
    MCNAPI void forEachTimeMarker(::brstd::function_ref<void(::TimeMarker const&)> callback) const;

    MCNAPI uint64 getId() const;

    MCNAPI bool getIsPaused() const;

    MCNAPI ::std::string const& getName() const;

    MCNAPI int getTime() const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI void initializeLevelEventCoordinator(::Bedrock::NonOwnerPointer<::LevelEventCoordinator> eventCoordinator);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void
    initializeLevelEventCoordinator(::Bedrock::NonOwnerPointer<::LevelEventCoordinator> const eventCoordinator);

    MCNAPI void loadState(int time, bool isPaused);
#endif

    MCNAPI ::WorldClock& operator=(::WorldClock const& rhs);

#if defined(LL_PLAT_A)
    MCNAPI bool removeTimeMarker(::HashedString const& name);

    MCNAPI bool removeTimeMarker(uint64 timeMarkerId);

    MCNAPI bool removeTimeMarkerFromNetwork(uint64 timeMarkerId);
#endif

    MCNAPI ::std::optional<::TimeMarkerError>
    serverReloadCreatorTimeMarkers(::std::vector<::TimeMarker> const& timeMarkers);

    MCNAPI void setIsPaused(bool isPaused);

#if defined(LL_PLAT_A)
    MCNAPI void setTime(int time);

    MCNAPI void sync(::PacketSender& packetSender);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void tick();
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::NonOwnerPointer<::TimeMarker> const tryGetTimeMarker(::HashedString const& name);

    MCNAPI ::Bedrock::NonOwnerPointer<::TimeMarker const> const tryGetTimeMarker(::HashedString const& name) const;
#endif

    MCNAPI ::Bedrock::NonOwnerPointer<::TimeMarker> const tryGetTimeMarker(uint64 timeMarkerId);

    MCNAPI ::Bedrock::NonOwnerPointer<::TimeMarker const> const tryGetTimeMarker(uint64 timeMarkerId) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WorldClock(::HashedString const&, ::std::vector<::TimeMarker> const&);

#if defined(LL_PLAT_S)
    explicit WorldClock(::WorldClockData const& data);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::WorldClock const& rhs);

#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::WorldClockData const& data);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
