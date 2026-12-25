#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/platform/brstd/flat_map.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class EntityId;
#endif
class EntityRegistry;
class EntitySystems;
#if !defined(LL_PLAT_S)
namespace Bedrock { template <typename T0, uint T1> class small_vector; }
#endif
// clang-format on

namespace ECS::Profiling {

class EntitySystemProfiler {
public:
    // EntitySystemProfiler inner types define
    using HookVersion = uint64;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(4, 8), LL_PLATVAL_CA(4, 8)> LL_PLATVAL_CA(mUnke0841d, mUnkea71bd);
    ::ll::UntypedStorage<8, 8>                                     mUnk784925;
    ::ll::UntypedStorage<8, 8>                                     mUnk66e80a;
    ::ll::UntypedStorage<8, 8>                                     mUnke56a50;
    ::ll::UntypedStorage<8, 16>                                    mUnk11cd8f;
    ::ll::UntypedStorage<8, 64>                                    mUnkc69369;
    ::ll::UntypedStorage<8, 3256>                                  mUnk1312f4;
    ::ll::UntypedStorage<8, 732856>                                mUnk3782a5;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI EntitySystemProfiler(
        ::std::thread::id const& registryThread,
        ::EntityRegistry&        entityRegistry,
        ::EntitySystems&         entitySystems
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ~EntitySystemProfiler();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void ClearEntityFilter();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void ClearTrackingSheet();

    MCNAPI ::brstd::flat_map<
        ::EntityId,
        ::Bedrock::small_vector<::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>, 400>,
        ::std::less<::EntityId>,
        ::std::vector<::EntityId>,
        ::std::vector<
            ::Bedrock::small_vector<::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>, 400>>>
    ExportData() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::EntityRegistry const& GetAssociatedRegistry() const;

    MCNAPI ::EntitySystems const& GetAssociatedSystems() const;

    MCNAPI uint64 GetCurrentHookVersion() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI uint64 InstallHooks();
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool IsTracking() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool IsUnderlyingCodeUnhooked() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void SetEntityFilter(::EntityId entity);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void SetMultiTrackingSheet();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void SetSingleTrackingSheet();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI uint64 UninstallHooks();

    MCNAPI void ZeroAllTimes();
#endif

#if defined(LL_PLAT_A)
    MCNAPI EntitySystemProfiler(
        ::std::__thread_id const& registryThread,
        ::EntityRegistry&         entityRegistry,
        ::EntitySystems&          entitySystems
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EntitySystemProfiler() = default;

#if defined(LL_PLAT_S)
    EntitySystemProfiler(
        ::std::thread::id const& registryThread,
        ::EntityRegistry&        entityRegistry,
        ::EntitySystems&         entitySystems
    );

    ~EntitySystemProfiler() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    EntitySystemProfiler& operator=(EntitySystemProfiler const&);
#endif

#if !defined(LL_PLAT_S)
    EntitySystemProfiler& operator=(EntitySystemProfiler const&);
    EntitySystemProfiler(EntitySystemProfiler const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::std::thread::id const& registryThread,
        ::EntityRegistry&        entityRegistry,
        ::EntitySystems&         entitySystems
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::__thread_id const& registryThread,
        ::EntityRegistry&         entityRegistry,
        ::EntitySystems&          entitySystems
    );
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

} // namespace ECS::Profiling
