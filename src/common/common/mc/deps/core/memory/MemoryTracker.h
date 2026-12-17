#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/memory/MemoryCategory.h"

// auto generated forward declare list
// clang-format off
namespace Memory { struct MemoryCategoryCounter; }
// clang-format on

namespace Memory {

class MemoryTracker {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MemoryTracker();

    virtual bool isTracking() const;

    virtual ::Memory::MemoryCategory exchangeCurrentCategory(::Memory::MemoryCategory newCategory);

    virtual ::Memory::MemoryCategory getCurrentCategory() const;

    virtual void setManuallyTrackedCategoryBytes(::Memory::MemoryCategory category, uint64 bytes);

    virtual uint64 getCategoryAllocationCount(uint) const;

    virtual uint64 getCategoryAllocatedMemory(uint cat) const;

    virtual uint64 getCategoryTotalAllocationCount(uint) const;

    virtual void publish();

    virtual void populateCounters(
        ::std::vector<::Memory::MemoryCategoryCounter>& categoryCounters,
        uint64                                          minimumThresholdBytes
    ) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MemoryTracker() = default;

    MemoryTracker(::Memory::MemoryTracker&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::Memory::MemoryTracker& get();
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
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isTracking() const;

    MCNAPI ::Memory::MemoryCategory $exchangeCurrentCategory(::Memory::MemoryCategory newCategory);

    MCNAPI ::Memory::MemoryCategory $getCurrentCategory() const;

    MCNAPI void $setManuallyTrackedCategoryBytes(::Memory::MemoryCategory category, uint64 bytes);

    MCNAPI uint64 $getCategoryAllocationCount(uint) const;

    MCNAPI uint64 $getCategoryAllocatedMemory(uint cat) const;

    MCNAPI uint64 $getCategoryTotalAllocationCount(uint) const;

    MCNAPI void $publish();

    MCNAPI void $populateCounters(
        ::std::vector<::Memory::MemoryCategoryCounter>& categoryCounters,
        uint64                                          minimumThresholdBytes
    ) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Memory
