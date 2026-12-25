#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/attribute/AttributeInstanceRef.h"
#include "mc/world/attribute/AttributeModificationContext.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
struct AttributeInstanceForwarder;
#endif
struct MutableAttributeWithContext;
// clang-format on

struct ValidMutableAttributeWithContext {
public:
    // member variables
    // NOLINTBEGIN
    ::AttributeInstanceRef const         mInstance;
    ::AttributeModificationContext const mContext;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ValidMutableAttributeWithContext(::MutableAttributeWithContext const& context);

    MCNAPI ::AttributeInstanceForwarder* operator->();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ValidMutableAttributeWithContext(::AttributeInstanceRef, ::AttributeModificationContext);

#if !defined(LL_PLAT_A)
    explicit ValidMutableAttributeWithContext(::MutableAttributeWithContext const& context);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ValidMutableAttributeWithContext();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::MutableAttributeWithContext const& context);
#endif
    // NOLINTEND
};
