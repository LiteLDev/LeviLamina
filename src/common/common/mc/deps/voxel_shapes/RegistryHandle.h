#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace VoxelShapes {

class RegistryHandle : public ::ll::IndirectReturn<RegistryHandle> {
public:
    // RegistryHandle inner types define
    using value_type = ushort;

public:
    // member variables
    // NOLINTBEGIN
    ushort mValue;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RegistryHandle();

    MCNAPI ushort getValue() const;

    MCNAPI bool isValid() const;

    MCNAPI operator bool() const;

    MCNAPI void setValue(ushort value);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RegistryHandle() = default;
#endif

    explicit RegistryHandle(ushort);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};

} // namespace VoxelShapes
