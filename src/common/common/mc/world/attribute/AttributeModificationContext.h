#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BaseAttributeMap;
struct MutableAttributeWithContext;
struct ValidMutableAttributeWithContext;
// clang-format on

struct AttributeModificationContext {
public:
    // member variables
    // NOLINTBEGIN
    ::BaseAttributeMap* mAttributeMap;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit AttributeModificationContext(::ValidMutableAttributeWithContext context);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AttributeModificationContext() = default;

    explicit AttributeModificationContext(::BaseAttributeMap*);

#if !defined(LL_PLAT_A)
    explicit AttributeModificationContext(::MutableAttributeWithContext);
#endif

#if defined(LL_PLAT_A)
    explicit AttributeModificationContext(::MutableAttributeWithContext const);
#endif

#if !defined(LL_PLAT_A)
    explicit AttributeModificationContext(::ValidMutableAttributeWithContext context);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::AttributeModificationContext createNoUpdateContext();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ValidMutableAttributeWithContext context);
#endif
    // NOLINTEND
};
