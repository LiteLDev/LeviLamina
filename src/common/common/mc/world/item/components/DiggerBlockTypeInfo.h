#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/BlockDescriptor.h"
#include "mc/deps/shared_types/legacy/DefinitionTrigger.h"

struct DiggerBlockTypeInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::Legacy::BlockDescriptor   filter;
    int                                      destroySpeed;
    ::SharedTypes::Legacy::DefinitionTrigger onDig;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI DiggerBlockTypeInfo(::DiggerBlockTypeInfo const&);

    MCNAPI ::DiggerBlockTypeInfo& operator=(::DiggerBlockTypeInfo&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    DiggerBlockTypeInfo& operator=(DiggerBlockTypeInfo const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::DiggerBlockTypeInfo const&);
#endif
    // NOLINTEND
};

// free functions
// NOLINTBEGIN
#if defined(LL_PLAT_A)
MCNAPI bool operator==(::DiggerBlockTypeInfo const&, ::DiggerBlockTypeInfo const&);
#endif
// NOLINTEND
