#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/platform/threading/SharedLock.h"
#endif

// auto generated forward declare list
// clang-format off
struct RopePoints;
// clang-format on

struct RopePointsRef {
public:
    // member variables
    // NOLINTBEGIN
    ::RopePoints const& mPoints;
#if !defined(LL_PLAT_A)
    ::Bedrock::Threading::SharedLock<::std::shared_mutex> mPointsSharedLock;
#endif
#if defined(LL_PLAT_A)
    ::ll::UntypedStorage<8, 16> mPointsSharedLock;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~RopePointsRef();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RopePointsRef(::RopePoints const&, ::std::shared_mutex&);
#endif

#if defined(LL_PLAT_A)
    RopePointsRef(::RopePoints const&, ::std::shared_timed_mutex&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RopePointsRef& operator=(RopePointsRef const&);
    RopePointsRef();
#endif

#if defined(LL_PLAT_A)
    RopePointsRef& operator=(RopePointsRef const&);
    RopePointsRef();
    RopePointsRef(RopePointsRef const&);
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
