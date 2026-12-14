#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/entity/components/ClientInputLockType.h"
#endif
#include "mc/entity/enums/ClientInputLockCategory.h"

struct ClientInputLockComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 2> mActiveCategories;
    ::ll::UntypedStorage<2, 2> mClientInputLocks;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void _applyActiveCategoryLocks();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void deserialize(uint data);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool hasLockCategory(::ClientInputLockCategory category) const;

    MCNAPI bool hasLockType(::ClientInputLockType lock) const;

    MCNAPI uint serialize() const;
#endif

    MCNAPI void setLockCategory(::ClientInputLockCategory category, bool state);
    // NOLINTEND
};
