#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#if !defined(LL_PLAT_S)
#include "mc/network/TrackerType.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class NetworkStatistics;
#endif
#if defined(LL_PLAT_A)
struct TrackerStat;
#endif
// clang-format on

class NetworkDebugManager : public ::Bedrock::EnableNonOwnerReferences {
public:
    // NetworkDebugManager inner types declare
    // clang-format off
    class NetherNetStats;
    class Tracker;
    // clang-format on

    // NetworkDebugManager inner types define
    class NetherNetStats {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk3367b2;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk16f186;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        NetherNetStats& operator=(NetherNetStats const&);
        NetherNetStats();
#endif
        // NOLINTEND
    };

    class Tracker {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk8a24c5;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(152, 104)>                 mUnk45c2e8;
        ::ll::UntypedStorage<8, 8>                                       mUnk2c372e;
        ::ll::UntypedStorage<8, 24>                                      mUnk8e4076;
        ::ll::UntypedStorage<4, 4>                                       mUnk96b7c5;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI Tracker();
#endif

#if !defined(LL_PLAT_S)
        MCNAPI void update();
#endif

#if defined(LL_PLAT_A)
        MCNAPI ~Tracker();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        Tracker() = default;
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Tracker& operator=(Tracker const&);
#endif

#if defined(LL_PLAT_A)
        Tracker& operator=(Tracker const&);
        Tracker(Tracker const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void* $constructor();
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
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(1088, 736)> mUnkeb52e9;
    ::ll::UntypedStorage<4, 4>                        mUnk67a932;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)>    mUnk202069;
    ::ll::UntypedStorage<8, 8>                        mUnk38d702;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~NetworkDebugManager() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI NetworkDebugManager();

#if !defined(LL_PLAT_S)
    MCNAPI ::NetworkStatistics* getNetworkStatistics(::TrackerType type);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::TrackerStat> const& getStats(::TrackerType type) const;

    MCNAPI void update();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NetworkDebugManager& operator=(NetworkDebugManager const&);
    NetworkDebugManager(NetworkDebugManager const&);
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

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
