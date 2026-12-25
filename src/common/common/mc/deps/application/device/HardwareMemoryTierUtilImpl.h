#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/application/device/HardwareMemoryTierUtil.h"
#include "mc/deps/core/utility/HardwareMemoryTier.h"
#include "mc/platform/brstd/move_only_function.h"

class HardwareMemoryTierUtilImpl : public ::HardwareMemoryTierUtil {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> LL_PLATVAL_CA(mUnkaebbed, mUnk5257df);
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::HardwareMemoryTier getHardwareMemoryTier() const /*override*/;

    virtual ~HardwareMemoryTierUtilImpl() = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit HardwareMemoryTierUtilImpl(::brstd::move_only_function<uint64() const>);
#endif

#if defined(LL_PLAT_A)
    explicit HardwareMemoryTierUtilImpl(::brstd::move_only_function<uint64() const>);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    HardwareMemoryTierUtilImpl& operator=(HardwareMemoryTierUtilImpl const&);
    HardwareMemoryTierUtilImpl();
    HardwareMemoryTierUtilImpl(HardwareMemoryTierUtilImpl const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::HardwareMemoryTier $getHardwareMemoryTier() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
