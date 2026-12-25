#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
class IBrazeEventListener;
#if defined(LL_PLAT_A)
class IEventFilter;
class IEventRecorder;
class IEventTime;
#endif
class IPurchaseEventing;
class IRealmsTelemetry;
class IWorldLoadPerformanceEventing;
namespace Social::Events { class EventManager; }
// clang-format on

struct MinecraftEventingDependencies {
public:
    // member variables
    // NOLINTBEGIN
    ::gsl::not_null<::std::shared_ptr<::Social::Events::EventManager>> mEventManager;
    ::gsl::not_null<::std::shared_ptr<uint>>                           mPrimaryLocalUser;
    ::std::shared_ptr<::IBrazeEventListener>                           mBraze;
    ::std::unique_ptr<::IPurchaseEventing>                             mPurchaseEventing;
    ::std::unique_ptr<::IWorldLoadPerformanceEventing>                 mWorldLoadPerformanceEventing;
#if !defined(LL_PLAT_A)
    ::brstd::move_only_function<::std::unique_ptr<::IRealmsTelemetry>() const> mRealmsTelemetryFactory;
#endif
#if defined(LL_PLAT_A)
    ::brstd::move_only_function<::std::unique_ptr<::IRealmsTelemetry>() const> mRealmsTelemetryFactory;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit MinecraftEventingDependencies(::std::shared_ptr<::Social::Events::EventManager> events);

    MCNAPI ~MinecraftEventingDependencies();

#if defined(LL_PLAT_A)
    MCNAPI ::std::unique_ptr<::IEventFilter> createEventFilter();

    MCNAPI ::std::unique_ptr<::IEventRecorder> createEventRecorder();

    MCNAPI ::std::unique_ptr<::IEventTime> createTime();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MinecraftEventingDependencies(::MinecraftEventingDependencies&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MinecraftEventingDependencies& operator=(MinecraftEventingDependencies const&);
    MinecraftEventingDependencies();
    MinecraftEventingDependencies(MinecraftEventingDependencies const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::shared_ptr<::Social::Events::EventManager> events);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
