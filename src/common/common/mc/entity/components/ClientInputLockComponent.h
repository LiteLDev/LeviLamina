#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/container/EnumSet.h"
#include "mc/entity/components/ClientInputLockType.h"
#include "mc/entity/enums/ClientInputLockCategory.h"

struct ClientInputLockComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::EnumSet<::ClientInputLockCategory, (::ClientInputLockCategory)13> mActiveCategories;
    ::Bedrock::EnumSet<::ClientInputLockType, (::ClientInputLockType)11>         mClientInputLocks;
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
