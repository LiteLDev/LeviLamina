#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/flat_map.h"

// auto generated forward declare list
// clang-format off
class EntityId;
class Vec3;
namespace Bedrock { template <typename T0, uint T1> class small_vector; }
// clang-format on

namespace ECS::Profiling::Diagnostics {

struct EntitySystemDiagnosticsDataProvider {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48>                                       mUnk36cf9c;
    ::ll::UntypedStorage<8, 8>                                        mUnk96a950;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkcddd8a;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk3976f1;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkd42233;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk533048;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk38ac07;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk6caa8b;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkd62aa4;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk1d4e41;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI EntitySystemDiagnosticsDataProvider(::ECS::Profiling::Diagnostics::EntitySystemDiagnosticsDataProvider&&);

    MCNAPI ~EntitySystemDiagnosticsDataProvider();
#endif

#if defined(LL_PLAT_A)
    MCNAPI
    EntitySystemDiagnosticsDataProvider(::ECS::Profiling::Diagnostics::EntitySystemDiagnosticsDataProvider const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EntitySystemDiagnosticsDataProvider() = default;

    EntitySystemDiagnosticsDataProvider(
        ::brstd::flat_map<
            ::EntityId,
            ::Bedrock::small_vector<::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>, 400>,
            ::std::less<::EntityId>,
            ::std::vector<::EntityId>,
            ::std::vector<
                ::Bedrock::small_vector<::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>, 400>>>,
        uint64,
        ::std::function<::EntityId(uint)>,
        ::std::function<::std::string(::EntityId)>,
        ::std::function<::std::string(::EntityId)>,
        ::std::function<::std::optional<::Vec3>(::EntityId)>,
        ::std::function<::std::optional<::std::string>(::EntityId)>,
        ::std::function<::std::string(uint64)>,
        ::std::function<::std::string(uint64)>,
        ::std::function<::std::optional<
            ::std::chrono::nanoseconds>(::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>)>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    EntitySystemDiagnosticsDataProvider& operator=(EntitySystemDiagnosticsDataProvider const&);
#endif

#if defined(LL_PLAT_C)
    EntitySystemDiagnosticsDataProvider& operator=(EntitySystemDiagnosticsDataProvider const&);
    EntitySystemDiagnosticsDataProvider(EntitySystemDiagnosticsDataProvider const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::ECS::Profiling::Diagnostics::EntitySystemDiagnosticsDataProvider&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ECS::Profiling::Diagnostics::EntitySystemDiagnosticsDataProvider const&);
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

} // namespace ECS::Profiling::Diagnostics
