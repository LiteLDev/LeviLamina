#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/application/AppPlatformListener.h"

class SuspendResumeTracker : public ::AppPlatformListener {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk130a03;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void onAppResumed() /*override*/;

    virtual ~SuspendResumeTracker() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SuspendResumeTracker() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SuspendResumeTracker& operator=(SuspendResumeTracker const&);
    SuspendResumeTracker(SuspendResumeTracker const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _tryCreateInstance();

#if !defined(LL_PLAT_A)
    MCNAPI static void invalidateThreadIndex();
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::unique_ptr<::SuspendResumeTracker>& mInstance();

    MCNAPI static ::std::recursive_mutex& mMutex();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $onAppResumed();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
