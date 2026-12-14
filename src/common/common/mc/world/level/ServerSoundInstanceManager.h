#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

// auto generated forward declare list
// clang-format off
class ServerSoundHandle;
#if !defined(LL_PLAT_S)
class SoundPlayerInterface;
#endif
class Vec3;
#if defined(LL_PLAT_A)
namespace Bedrock::PubSub { template <typename T0> class Connector; }
#endif
namespace ServerSoundRuntime { struct DurationInfo; }
#if defined(LL_PLAT_A)
namespace SoundDataEvent { struct Fade; }
namespace SoundDataEvent { struct Pause; }
namespace SoundDataEvent { struct Resume; }
namespace SoundDataEvent { struct SeekTo; }
namespace SoundDataEvent { struct SetPitch; }
namespace SoundDataEvent { struct SetVolume; }
namespace SoundDataEvent { struct Stop; }
#endif
#if !defined(LL_PLAT_S)
struct ClientboundUpdateSoundDataPacketPayload;
#endif
struct DimensionType;
struct NetworkIdentifierWithSubId;
// clang-format on

class ServerSoundInstanceManager : public ::Bedrock::EnableNonOwnerReferences {
public:
    // ServerSoundInstanceManager inner types declare
    // clang-format off
    struct BroadcastInfo;
    struct BroadcastResync;
    struct PendingAction;
    struct RealTimeDuration;
    struct TickDuration;
    struct TrackedInstance;
    // clang-format on

    // ServerSoundInstanceManager inner types define
    using TrackedInstanceMap = ::std::map<::ServerSoundHandle, ::ServerSoundInstanceManager::TrackedInstance>;

    struct BroadcastInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk6be025;
        ::ll::UntypedStorage<4, 12>                    mUnk12bbdd;
        ::ll::UntypedStorage<4, 4>                     mUnk2ba9c7;
        ::ll::UntypedStorage<4, 4>                     mUnkbf0d81;
        ::ll::UntypedStorage<4, 4>                     mUnk22869a;
        ::ll::UntypedStorage<4, 4>                     mUnkf00080;
        ::ll::UntypedStorage<4, 8>                     mUnk9c882d;
        ::ll::UntypedStorage<8, 24>                    mUnk509263;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI BroadcastInfo(::ServerSoundInstanceManager::BroadcastInfo const&);

#if !defined(LL_PLAT_A)
        MCNAPI ::ServerSoundInstanceManager::BroadcastInfo& operator=(::ServerSoundInstanceManager::BroadcastInfo&&);
#endif

#if defined(LL_PLAT_A)
        MCNAPI ~BroadcastInfo();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        BroadcastInfo& operator=(BroadcastInfo const&);
        BroadcastInfo();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        MCNAPI void* $constructor(::ServerSoundInstanceManager::BroadcastInfo const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct BroadcastResync {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>                     mUnk71d0be;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(96, 88)> mUnkd7418c;
        ::ll::UntypedStorage<4, 4>                     mUnk61d5ee;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~BroadcastResync();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        BroadcastResync& operator=(BroadcastResync const&);
        BroadcastResync();
#endif

#if defined(LL_PLAT_A)
        BroadcastResync& operator=(BroadcastResync const&);
        BroadcastResync();
        BroadcastResync(BroadcastResync const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct PendingAction {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>   mUnk1f7072;
        ::ll::UntypedStorage<4, 12>  mUnk334968;
        ::ll::UntypedStorage<8, 192> mUnk97ab3b;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        PendingAction& operator=(PendingAction const&);
        PendingAction();
#endif
        // NOLINTEND
    };

    struct RealTimeDuration {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk6a59bc;
        ::ll::UntypedStorage<8, 8> mUnkfc56fc;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        RealTimeDuration& operator=(RealTimeDuration const&);
        RealTimeDuration();
#endif
        // NOLINTEND
    };

    struct TickDuration {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnkd0b792;
        ::ll::UntypedStorage<4, 4> mUnk29b4ab;
        // NOLINTEND
    };

    struct TrackedInstance {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 24>                     mUnk1eab41;
        ::ll::UntypedStorage<4, 4>                      mUnk408b75;
        ::ll::UntypedStorage<1, 1>                      mUnka55ecb;
        ::ll::UntypedStorage<1, 1>                      mUnkaf0af3;
        ::ll::UntypedStorage<1, 1>                      mUnk2b66aa;
        ::ll::UntypedStorage<8, 8>                      mUnk5d886c;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(104, 96)> mUnk8c9866;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~TrackedInstance();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        TrackedInstance& operator=(TrackedInstance const&);
        TrackedInstance();
#endif

#if defined(LL_PLAT_A)
        TrackedInstance& operator=(TrackedInstance const&);
        TrackedInstance();
        TrackedInstance(TrackedInstance const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                      mUnkd7e28d;
    ::ll::UntypedStorage<1, 1>                      mUnk8bb819;
    ::ll::UntypedStorage<8, 24>                     mUnk465fed;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)>  mUnk6cb585;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 88)> mUnk81caf8;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ServerSoundInstanceManager() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void addTrackedInstance(
        ::ServerSoundHandle                                          handle,
        ::ServerSoundRuntime::DurationInfo const&                    durationInfo,
        uint                                                         loopCount,
        ::std::chrono::steady_clock::time_point                      now,
        ::std::optional<::ServerSoundInstanceManager::BroadcastInfo> broadcastInfo
    );

#if defined(LL_PLAT_A)
    MCNAPI ::ServerSoundHandle createHandle();

    MCNAPI ::std::vector<::ServerSoundInstanceManager::PendingAction> drainPendingActions();

    MCNAPI ::Bedrock::PubSub::Connector<void(::ServerSoundHandle)>& getOnTrackedSoundCompletedConnector();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void handleUpdateSoundData(
        ::ClientboundUpdateSoundDataPacketPayload const& payload,
        ::SoundPlayerInterface&                          soundPlayer
    );
#endif

    MCNAPI ::std::vector<::ServerSoundInstanceManager::BroadcastResync> notifyPlayerOfBroadcastsInRange(
        ::NetworkIdentifierWithSubId const&     player,
        ::Vec3 const&                           viewCenter,
        float                                   defaultRadius,
        ::DimensionType                         dimension,
        ::std::chrono::steady_clock::time_point now
    );

#if defined(LL_PLAT_A)
    MCNAPI void queuePendingAction(
        ::ServerSoundHandle handle,
        ::std::variant<
            ::SoundDataEvent::Stop,
            ::SoundDataEvent::SetVolume,
            ::SoundDataEvent::SetPitch,
            ::SoundDataEvent::Fade,
            ::SoundDataEvent::SeekTo,
            ::SoundDataEvent::Pause,
            ::SoundDataEvent::Resume>                        event,
        ::std::optional<::NetworkIdentifierWithSubId> const& recipient
    );
#endif

    MCNAPI ::std::vector<::ServerSoundHandle> removeBroadcastsOutOfRange(
        ::NetworkIdentifierWithSubId const& player,
        ::Vec3 const&                       viewCenter,
        float                               defaultRadius,
        ::DimensionType                     dimension
    );

    MCNAPI ::std::vector<::ServerSoundHandle>
    removePlayerFromBroadcasts(::NetworkIdentifierWithSubId const& player, ::std::optional<::DimensionType> dimension);

#if defined(LL_PLAT_A)
    MCNAPI bool
    seekTrackedInstance(::ServerSoundHandle handle, float seconds, ::std::chrono::steady_clock::time_point now);

    MCNAPI void setGamePaused(bool paused, ::std::chrono::steady_clock::time_point now);
#endif

    MCNAPI void tickSounds(::std::chrono::steady_clock::time_point now);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerSoundInstanceManager& operator=(ServerSoundInstanceManager const&);
    ServerSoundInstanceManager();
    ServerSoundInstanceManager(ServerSoundInstanceManager const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
