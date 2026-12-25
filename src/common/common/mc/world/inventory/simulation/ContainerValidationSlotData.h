#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/containers/FullContainerName.h"

struct ContainerValidationSlotData {
public:
    // member variables
    // NOLINTBEGIN
    ::FullContainerName mContainerEnumName;
    int                 mSlotIndex;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ContainerValidationSlotData();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ContainerValidationSlotData(::std::string containerEnumNameString, int slotIndex);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ContainerValidationSlotData(::FullContainerName const& container, int slotIndex);

    MCNAPI bool matches(::ContainerValidationSlotData const& other) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ContainerValidationSlotData() = default;
#endif

#if defined(LL_PLAT_S)
    ContainerValidationSlotData(::std::string containerEnumNameString, int slotIndex);
#endif

#if !defined(LL_PLAT_A)
    ContainerValidationSlotData(::FullContainerName const& container, int slotIndex);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::ContainerValidationSlotData const& AUTOPLACE();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::std::string containerEnumNameString, int slotIndex);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::FullContainerName const& container, int slotIndex);
#endif
    // NOLINTEND
};
