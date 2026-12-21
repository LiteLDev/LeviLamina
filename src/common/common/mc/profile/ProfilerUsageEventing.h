#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

// auto generated forward declare list
// clang-format off
class IMinecraftEventing;
namespace brstd { template <typename T0> class copyable_function; }
// clang-format on

class ProfilerUsageEventing : public ::Bedrock::EnableNonOwnerReferences {
public:
    // ProfilerUsageEventing inner types declare
    // clang-format off
    struct ProfilerUsage;
    // clang-format on

    // ProfilerUsageEventing inner types define
    using ProfilerUsageCheck = ::brstd::copyable_function<bool()>;

    struct ProfilerUsage {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk59dcaf;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk7ba048;
        ::ll::UntypedStorage<1, 1>                     mUnk40e98c;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI ~ProfilerUsage();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_S)
        ProfilerUsage& operator=(ProfilerUsage const&);
        ProfilerUsage();
#endif

#if !defined(LL_PLAT_S)
        ProfilerUsage& operator=(ProfilerUsage const&);
        ProfilerUsage();
        ProfilerUsage(ProfilerUsage const&);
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
    ::IMinecraftEventing&                                 mEventing;
    ::std::vector<::ProfilerUsageEventing::ProfilerUsage> mProfilerUsageChecks;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~ProfilerUsageEventing() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ProfilerUsageEventing(::IMinecraftEventing& eventing);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void addProfiler(::std::string_view profilerName, ::brstd::copyable_function<bool()> isActive);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void tick();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit ProfilerUsageEventing(::IMinecraftEventing& eventing);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    ProfilerUsageEventing& operator=(ProfilerUsageEventing const&);
    ProfilerUsageEventing();
#endif

#if !defined(LL_PLAT_S)
    ProfilerUsageEventing& operator=(ProfilerUsageEventing const&);
    ProfilerUsageEventing();
    ProfilerUsageEventing(ProfilerUsageEventing const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::IMinecraftEventing& eventing);
#endif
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
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
