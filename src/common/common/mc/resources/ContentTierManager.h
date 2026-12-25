#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/HardwareMemoryTier.h"
#include "mc/server/IContentTierManager.h"

// auto generated forward declare list
// clang-format off
class ContentTierInfo;
// clang-format on

class ContentTierManager : public ::IContentTierManager {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkc563a2;
    ::ll::UntypedStorage<1, 1>                                        mUnke5fe24;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::ContentTierInfo getContentTierInfo() const /*override*/;

    virtual bool shouldDeviceAllowAnimation() const /*override*/;

    virtual ~ContentTierManager() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ContentTierManager(::std::function<bool()> isHardwareRayTracingCompatible, ::HardwareMemoryTier tier);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    ContentTierManager(::std::function<bool()> isHardwareRayTracingCompatible, ::HardwareMemoryTier tier);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ContentTierManager& operator=(ContentTierManager const&);
    ContentTierManager();
    ContentTierManager(ContentTierManager const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::std::function<bool()> isHardwareRayTracingCompatible, ::HardwareMemoryTier tier);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::ContentTierInfo $getContentTierInfo() const;

    MCNAPI bool $shouldDeviceAllowAnimation() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
