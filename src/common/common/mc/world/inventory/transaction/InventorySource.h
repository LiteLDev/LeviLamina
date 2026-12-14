#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/ContainerID.h"
#include "mc/world/inventory/transaction/InventorySourceType.h"

class InventorySource {
public:
    // InventorySource inner types define
    enum class InventorySourceFlags : uint {
        NoFlag                  = 0,
        WorldInteraction_Random = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::InventorySourceType                   mType;
    ::ContainerID                           mContainerId;
    ::InventorySource::InventorySourceFlags mFlags;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::InventorySource const& rhs) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    InventorySource() = default;

    explicit InventorySource(::ContainerID);

    explicit InventorySource(::InventorySourceType);

    InventorySource(::InventorySourceType, ::InventorySource::InventorySourceFlags);

    ~InventorySource() = default;
    // NOLINTEND
};
