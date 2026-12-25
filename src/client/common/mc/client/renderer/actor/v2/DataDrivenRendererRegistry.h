#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/actor/v2/DataDrivenRendererPool.h"
#include "mc/client/renderer/actor/v2/ddrv2/PoolItemHandle.h"
#include "mc/common/GameVersion.h"

// auto generated forward declare list
// clang-format off
class ActorRenderer;
#if defined(LL_PLAT_A)
namespace ddrv2 { template <typename T0> struct PoolHandle; }
#endif
struct AttachableRendererPool;
// clang-format on

class DataDrivenRendererRegistry {
public:
    // DataDrivenRendererRegistry inner types declare
    // clang-format off
    struct AttachableRemappingData;
    struct DataDrivenRemappingData;
    // clang-format on

    // DataDrivenRendererRegistry inner types define
    struct AttachableRemappingData {
    public:
        // member variables
        // NOLINTBEGIN
        ::ddrv2::PoolItemHandle<::AttachableRendererPool> mHandle;
        // NOLINTEND
    };

    struct DataDrivenRemappingData {
    public:
        // member variables
        // NOLINTBEGIN
        ::ddrv2::PoolItemHandle<::DataDrivenRendererPool> mHandle;
        bool                                              mAttachablesSupported;
        bool                                              mHideArmor;
        // NOLINTEND
    };

    template <typename T0>
    class PoolSlotMap {};

public:
    // member variables
    // NOLINTBEGIN
    ::GameVersion mMinCompatibleGameVersion;
    ::entt::dense_map<::ActorRenderer const*, ::DataDrivenRendererRegistry::DataDrivenRemappingData>
        mDataDrivenRemapping;
    ::entt::dense_map<::ActorRenderer const*, ::DataDrivenRendererRegistry::AttachableRemappingData>
                                mAttachableRemapping;
    ::DataDrivenRendererPool    mFallbackPool;
    ::ll::UntypedStorage<8, 48> mDataDrivenPools;
    ::ll::UntypedStorage<8, 48> mAttachablePools;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI DataDrivenRendererRegistry(::GameVersion const& version, ::DataDrivenRendererPool&& fallbackPool);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ddrv2::PoolHandle<::AttachableRendererPool> createAttachablePool();

    MCNAPI ::DataDrivenRendererRegistry::DataDrivenRemappingData const*
    findDataDrivenRenderer(::ActorRenderer const* renderer) const;

    MCNAPI ::DataDrivenRendererPool const* tryResolve(::ddrv2::PoolHandle<::DataDrivenRendererPool> handle) const;

    MCNAPI ~DataDrivenRendererRegistry();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    DataDrivenRendererRegistry(::GameVersion const& version, ::DataDrivenRendererPool&& fallbackPool);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DataDrivenRendererRegistry();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::GameVersion const& version, ::DataDrivenRendererPool&& fallbackPool);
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
