#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::JSONObject { class ObjectNode; }
namespace Bedrock::Threading { template <typename T0> class LockGuard; }
namespace Core::Profile { class ProfileGroupManager; }
// clang-format on

class ProfilingConfigManager : public ::ll::IndirectReturn<ProfilingConfigManager> {
public:
    // ProfilingConfigManager inner types declare
    // clang-format off
    class Impl;
    // clang-format on

    // ProfilingConfigManager inner types define
    class Impl {
    public:
        // Impl inner types define
        using LockType = ::Bedrock::Threading::LockGuard<::std::mutex>;

        using MutexType = ::std::mutex;

        using PendingCategories = ::std::unordered_map<::std::string, uchar>;

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>                                       mUnk53d76a;
        ::ll::UntypedStorage<1, 1>                                       mUnk47112b;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>                   mUnkeda108;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnke51799;
        ::ll::UntypedStorage<8, 16>                                      mUnk7cdf05;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~Impl();

        MCNAPI void init(
            ::Core::Profile::ProfileGroupManager&    profileGroupManager,
            ::Bedrock::JSONObject::ObjectNode const& profileObject
        );
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Impl& operator=(Impl const&);
        Impl();
        Impl(Impl const&);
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
    ::ll::UntypedStorage<8, 8> mUnk429b6d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ProfilingConfigManager();

    MCNAPI ~ProfilingConfigManager();

    MCNAPI void init(
        ::Core::Profile::ProfileGroupManager&    profileGroupManager,
        ::Bedrock::JSONObject::ObjectNode const& profileObject
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ProfilingConfigManager() = default;

    ~ProfilingConfigManager() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ProfilingConfigManager& operator=(ProfilingConfigManager const&);
#endif

#if defined(LL_PLAT_A)
    ProfilingConfigManager& operator=(ProfilingConfigManager const&);
    ProfilingConfigManager(ProfilingConfigManager const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Bedrock::JSONObject::ObjectNode const* getProfileObjectFromBootstrapConfig();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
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
