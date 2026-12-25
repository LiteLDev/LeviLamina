#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/application/memory_page_info/MemoryPageInfo.h"
#include "mc/platform/brstd/copyable_function.h"

// auto generated forward declare list
// clang-format off
class TaskGroup;
// clang-format on

namespace Memory {

class MemoryPageInfoSampler {
public:
    // MemoryPageInfoSampler inner types define
    using Provider = ::brstd::copyable_function<::Memory::MemoryPageInfo()>;

public:
    // member variables
    // NOLINTBEGIN
    ::brstd::copyable_function<::Memory::MemoryPageInfo()> mProvider;
    ::std::unique_ptr<::TaskGroup>                         mTaskGroup;
    ::std::atomic<bool>                                    mHasCachedInfo;
    ::std::atomic<::Memory::MemoryPageInfo>                mCachedInfo;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit MemoryPageInfoSampler(::brstd::copyable_function<::Memory::MemoryPageInfo()> provider);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ~MemoryPageInfoSampler();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void onFlightingUpdated(bool enableSampling);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void start();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit MemoryPageInfoSampler(::brstd::copyable_function<::Memory::MemoryPageInfo()> provider);
#endif

#if defined(LL_PLAT_S)
    ~MemoryPageInfoSampler() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MemoryPageInfoSampler();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::brstd::copyable_function<::Memory::MemoryPageInfo()> provider);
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

} // namespace Memory
