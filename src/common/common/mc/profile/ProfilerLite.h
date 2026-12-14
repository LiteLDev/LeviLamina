#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/OutputFileStream.h"
#include "mc/deps/core/file/PathBuffer.h"
#if defined(LL_PLAT_C)
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#endif
#if !defined(LL_PLAT_S)
#include "mc/network/TrackerType.h"
#endif
#include "mc/profile/ProfilerLiteTelemetry.h"

// auto generated forward declare list
// clang-format off
class _ProfilerLiteTimer;
#if !defined(LL_PLAT_S)
namespace Bedrock { class ScopeExit; }
namespace Core { class Path; }
#endif
namespace brstd { template <typename T0, typename T1> class function_ref; }
#if !defined(LL_PLAT_S)
struct NetworkStatMetrics;
struct ProfilerResourceUsage;
#endif
// clang-format on

class ProfilerLite {
public:
    // ProfilerLite inner types declare
    // clang-format off
    struct RealtimeFrameData;
    struct ScopedData;
    // clang-format on

    // ProfilerLite inner types define
    enum class ScopeTag : int {
        None            = 0,
        Root            = 1,
        PreFrame        = 2,
        BeginFrame      = 3,
        ClientInstance  = 4,
        EndFrame        = 5,
        Present         = 6,
        Input           = 7,
        ClientSimTick   = 8,
        ClientRealTick  = 9,
        ServerInstance  = 10,
        ServerSimTick   = 11,
        ServerRealTick  = 12,
        Render          = 13,
        RenderLevel     = 14,
        TickAndRenderUI = 15,
        UpdateFrame     = 16,
        UpdateGame      = 17,
        Last            = 17,
        SimTickFirst    = 8,
        SimTickLast     = 12,
        RenderTickFirst = 13,
        RenderTickLast  = 15,
    };

    using EventSource = ::brstd::function_ref<
        void(::brstd::function_ref<void(::std::string const&, double), void(::std::string const&, double)>)>;

    using EventVisitor = ::brstd::function_ref<void(::std::string const&, double)>;

    struct RealtimeFrameData {
    public:
        // member variables
        // NOLINTBEGIN
        uint                       mGameUpdates;
        uint                       mFrames;
        float                      mFPS;
        float                      mGameUpdateFPS;
        float                      mFrameTime;
        ::std::chrono::nanoseconds mLastFrame;
        bool                       mFirstFrame;
        // NOLINTEND
    };

    struct ScopedData {
    public:
        // member variables
        // NOLINTBEGIN
        char const*                                mName;
        ::ProfilerLite::ScopeTag                   mScope;
        ::ProfilerLite::ScopeTag                   mBaseScope;
        ::ProfilerLite::ScopedData*                mParent;
        int                                        mTabCount;
        ::std::vector<::ProfilerLite::ScopedData*> mChildren;
        int                                        mHitCount;
        double                                     mTotalTime;
        double                                     mTotalInclusiveTime;
        double                                     mMaxTimePerLoop;
        double                                     mFrameAccumulatedTime;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI void resetRecursive();
#endif

#if defined(LL_PLAT_A)
        MCNAPI ~ScopedData();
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
    ::std::array<::ProfilerLite::ScopedData*, 18> mCustomScopeDatas;
    ::ProfilerLite::ScopedData                    mUninitializedScopedData;
    ::Core::PathBuffer<::std::string>             mLogFileName;
    ::Core::OutputFileStream                      mLogFile;
    ::Core::PathBuffer<::std::string>             mScreenLoadLogFileName;
    ::Core::OutputFileStream                      mScreenLoadLogFile;
    ::Core::PathBuffer<::std::string>             mEventLogFileName;
    ::Core::OutputFileStream                      mEventLogFile;
    ::Core::PathBuffer<::std::string>             mSecondaryLogFileName;
    ::Core::OutputFileStream                      mSecondaryLogFile;
    ::Core::PathBuffer<::std::string>             mSecondaryScreenLoadLogFileName;
    ::Core::OutputFileStream                      mSecondaryScreenLoadLogFile;
    ::Core::PathBuffer<::std::string>             mSecondaryEventLogFileName;
    ::Core::OutputFileStream                      mSecondaryEventLogFile;
#if defined(LL_PLAT_C)
    ::Bedrock::PubSub::Subscription mMemTrackerConfigurationToggleSubscription;
#endif
    float                                                                                   mSecondsPerUpdate;
    double                                                                                  mTime;
    double                                                                                  mStartTime;
    double                                                                                  mNextUpdateTime;
    double                                                                                  mLastUpdateTime;
    double                                                                                  mBenchmarkModeTime;
    int                                                                                     mTicksToNextMemoryUpdate;
    bool                                                                                    mBenchmarkModeDone;
    bool                                                                                    mBenchmarkModeIsSetup;
    bool                                                                                    mDefaultEnabled;
    bool                                                                                    mForceEnabled;
    bool                                                                                    mShouldCheckTreatments;
    bool                                                                                    mCanLogToSecondaryFile;
    ::_ProfilerLiteTimer*                                                                   mActiveScope;
    ::std::map<LL_PLATVAL_CA(::std::thread::id, ::std::__thread_id), ::_ProfilerLiteTimer*> mThreadedActiveScopes;
    ::std::string                                                                           mCurrentGamestate;
    ::std::chrono::nanoseconds                                                              mDebugServerTickTime;
    ::std::chrono::nanoseconds                                                              mDebugServerNetworkTime;
    float                                                                                   mDebugRemoteServerTickTime;
    ::ProfilerLiteTelemetry                                                                 mTelemetry;
    ::std::string                                                                           mCachedProfileString;
    ::std::array<uint, 4>                                                                   mLastNetworkStatSampleNum;
    uint64                                                                                  mPrevTotalBytesWritten;
    uint64                                                                                  mPrevTotalBytesRead;
    ::ProfilerLite::RealtimeFrameData                                                       mFrameData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void _getProfileStringRecursive(
        ::ProfilerLite::ScopedData& scope,
        uint64&                     writeCount,
        uint64&                     remainingLength,
        char*&                      stringBuilderTemp
    );

    MCNAPI void _shutdown();

    MCNAPI void applyProfilerOptions(bool isClientDiagnosticsEnabled);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void calculateAndSetServerNetworkTime(::std::chrono::steady_clock::time_point tp);

    MCNAPI void calculateAndSetServerTickTimes(::std::chrono::steady_clock::time_point tp);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::_ProfilerLiteTimer* getActiveScope(::std::thread::id threadId);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::chrono::nanoseconds getServerTickTime() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::Bedrock::ScopeExit init(::Core::Path const& logFilePath);

    MCNAPI void initWithFlightingAndOptions(bool isClientDiagnosticsEnabled);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool isBenchmarkModeDone();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void logMultipleTimedEvents(
        ::brstd::function_ref<
            void(::brstd::function_ref<void(::std::string const&, double), void(::std::string const&, double)>)> events
    );

    MCNAPI void logScreenCreationEvent(::std::string const& screenName, double creationTime, uchar clientID);

    MCNAPI void reset();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void setActiveScope(::std::thread::id threadId, ::_ProfilerLiteTimer* newScope);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool tick(
        bool                           isVSynced,
        bool                           frameDiscarded,
        bool                           outputProfilerInfo,
        int                            benchmarkModeStartTime,
        ::ProfilerResourceUsage const& resources,
        bool                           logPackets
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~ProfilerLite();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ProfilerLite() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static void
    _writeHeadersIfEmpty(::std::string const& header, ::Core::Path logFileName, ::Core::OutputFileStream& file);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static void getNetworkStats(::NetworkStatMetrics& stats, uint& lastSampleNum, ::TrackerType type);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::ProfilerLite& gProfilerLiteInstance();

#if defined(LL_PLAT_A)
    MCNAPI static ::std::__thread_id& sEmptyThreadID();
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
