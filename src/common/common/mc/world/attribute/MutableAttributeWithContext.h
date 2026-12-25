#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/attribute/AttributeInstanceRef.h"
#include "mc/world/attribute/AttributeModificationContext.h"

// auto generated forward declare list
// clang-format off
struct ValidMutableAttributeWithContext;
// clang-format on

struct MutableAttributeWithContext {
public:
    // member variables
    // NOLINTBEGIN
    ::AttributeInstanceRef         mInstance;
    ::AttributeModificationContext mContext;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI MutableAttributeWithContext(::AttributeInstanceRef instance, ::AttributeModificationContext context);

    MCNAPI explicit MutableAttributeWithContext(::ValidMutableAttributeWithContext const& context);

    MCNAPI operator bool() const;

    MCNAPI bool operator!=(::std::nullptr_t) const;

    MCNAPI bool operator==(::std::nullptr_t) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MutableAttributeWithContext() = default;

#if !defined(LL_PLAT_A)
    MutableAttributeWithContext(::AttributeInstanceRef instance, ::AttributeModificationContext context);

    explicit MutableAttributeWithContext(::ValidMutableAttributeWithContext const& context);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::AttributeInstanceRef instance, ::AttributeModificationContext context);

    MCNAPI void* $constructor(::ValidMutableAttributeWithContext const& context);
#endif
    // NOLINTEND
};
