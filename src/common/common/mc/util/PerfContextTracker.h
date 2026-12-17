#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/events/NetworkType.h"
#include "mc/util/IsMarketplaceContent.h"
#endif
#include "mc/util/PerfContextEvent.h"
#if defined(LL_PLAT_A)
#include "mc/util/PerfContextGameplayMode.h"
#include "mc/util/PerfContextServerMode.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Level;
#endif
class PerfContextTrackerReport;
#if !defined(LL_PLAT_S)
class PerfContextTrackerReportLite;
#endif
namespace brstd { template <typename T0, typename T1> class function_ref; }
// clang-format on

class PerfContextTracker {
public:
    // PerfContextTracker inner types declare
    // clang-format off
    class Duration;
    class Timer;
    class EventScope;
    // clang-format on

    // PerfContextTracker inner types define
#if !defined(LL_PLAT_A)
    using EventReporter =
        ::brstd::function_ref<void(::PerfContextTrackerReport const&) const, void(::PerfContextTrackerReport const&)>;
#endif
#if defined(LL_PLAT_A)
    using EventReporter =
        ::brstd::function_ref<void(::PerfContextTrackerReport const&) const, void(::PerfContextTrackerReport const&)>;
#endif

#if !defined(LL_PLAT_A)
    using EventReporterSignature = void(::PerfContextTrackerReport const&) const;
#endif

#if !defined(LL_PLAT_A)
    using GatherData = ::brstd::function_ref<void() const, void()>;
#endif
#if defined(LL_PLAT_A)
    using GatherData = ::brstd::function_ref<void() const, void()>;
#endif

#if !defined(LL_PLAT_A)
    using GatherDataSignature = void() const;
#endif

    class Duration {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnkb0a9fd;
        ::ll::UntypedStorage<8, 8> mUnk3c6902;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ~Duration();

        virtual void reset();
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Duration() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Duration& operator=(Duration const&);
        Duration(Duration const&);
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
        MCNAPI void $reset();
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI static void** $vftable();
#endif
        // NOLINTEND
    };

    class Timer : public ::PerfContextTracker::Duration {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1> mUnk93228d;
        ::ll::UntypedStorage<8, 8> mUnk571be6;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual void reset() /*override*/;

        virtual ~Timer() /*override*/ = default;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Timer() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Timer& operator=(Timer const&);
        Timer(Timer const&);
        // NOLINTEND

    public:
        // virtual function thunks
        // NOLINTBEGIN
        MCNAPI void $reset();
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
        MCNAPI static void** $vftable();
        // NOLINTEND
    };

    class EventScope {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>  mUnk5daf4e;
        ::ll::UntypedStorage<8, 40> mUnka5f2af;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI explicit EventScope(::PerfContextEvent eventType);
#endif

        MCNAPI ~EventScope();
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        explicit EventScope(::PerfContextEvent eventType);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        EventScope& operator=(EventScope const&);
        EventScope();
        EventScope(EventScope const&);
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::PerfContextEvent eventType);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)>  mUnk72d3f5;
    ::ll::UntypedStorage<1, 1>                                        mUnkee6e42;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                    mUnka40e8a;
    ::ll::UntypedStorage<8, 40>                                       mUnk6474c6;
    ::ll::UntypedStorage<8, 288>                                      mUnk793b1e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(272, 264)>                  mUnke1082f;
    ::ll::UntypedStorage<4, 4>                                        mUnkc02b1c;
    ::ll::UntypedStorage<4, 4>                                        mUnk60665c;
    ::ll::UntypedStorage<4, 4>                                        mUnkc66868;
    ::ll::UntypedStorage<4, 4>                                        mUnk376fe1;
    ::ll::UntypedStorage<4, 4>                                        mUnk80ab31;
    ::ll::UntypedStorage<4, 4>                                        mUnk158a88;
    ::ll::UntypedStorage<4, 4>                                        mUnk4f37f7;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkb245cf;
    ::ll::UntypedStorage<8, 16>                                       mUnk292c22;
    ::ll::UntypedStorage<1, 1>                                        mUnk5baf59;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PerfContextTracker();

#if defined(LL_PLAT_A)
    MCNAPI void _reset();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool _tryBeginContext(::std::string const& contextName, ::std::chrono::steady_clock::time_point const& now);

    MCNAPI void _tryEndContext(::std::chrono::steady_clock::time_point const& now);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool _tryRestartContext(::std::chrono::steady_clock::time_point const& now);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void clear();
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::PerfContextGameplayMode getGameplayMode();

    MCNAPI ::PerfContextServerMode getServerMode() const;

    MCNAPI void incrementPacketReceivedInfo(uint packetSize);

    MCNAPI void incrementPacketSentInfo(uint packetSize);

    MCNAPI void notifyEnterGame(::IsMarketplaceContent marketplaceContent);

    MCNAPI void notifyExitGame();

    MCNAPI void notifySetGameNetworkType(::NetworkType networkType);

    MCNAPI void notifySetLevel(::Level* level);

    MCNAPI void notifySetServerMode(::PerfContextServerMode mode);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void onAppResume();

    MCNAPI void onAppSuspend();

    MCNAPI ::PerfContextTrackerReportLite peekReportLite() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setActorRenderCount(int actorRenderCount);

    MCNAPI void setMobCount(uint mobCount);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void tick(
        ::std::string const& currentContext,
        uint                 clientCount,
        uint                 renderDistance,
        uint                 simDistance,
        ::brstd::function_ref<void(::PerfContextTrackerReport const&) const, void(::PerfContextTrackerReport const&)>
                                                    reporter,
        ::brstd::function_ref<void() const, void()> gatherData
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~PerfContextTracker();

    MCNAPI void _tryReport(
        ::brstd::function_ref<void(::PerfContextTrackerReport const&) const, void(::PerfContextTrackerReport const&)>
                                                    reporter,
        ::brstd::function_ref<void() const, void()> gatherData
    );

    MCNAPI void tick(
        ::std::string const& currentContext,
        uint                 clientCount,
        uint                 renderDistance,
        uint                 simDistance,
        ::brstd::function_ref<void(::PerfContextTrackerReport const&) const, void(::PerfContextTrackerReport const&)>
                                                    reporter,
        ::brstd::function_ref<void() const, void()> gatherData
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PerfContextTracker& operator=(PerfContextTracker const&);
#endif

#if defined(LL_PLAT_A)
    PerfContextTracker& operator=(PerfContextTracker const&);
    PerfContextTracker(PerfContextTracker const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::PerfContextTracker& getInstance();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
