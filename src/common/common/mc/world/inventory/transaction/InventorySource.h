#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/ContainerID.h"
#include "mc/world/inventory/transaction/InventorySourceType.h"

class InventorySource {
public:
    // InventorySource inner types define
    enum class InventorySourceFlags : uint {
        NoFlag                 = 0,
        WorldInteractionRandom = 1,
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

#if !defined(LL_PLAT_A)
public:
    bool operator==(InventorySource const& other) const {
        if (this->mType != other.mType) {
            return false;
        }
        if (this->mType == InventorySourceType::GlobalInventory) {
            return true;
        }
        if (this->mType != InventorySourceType::ContainerInventory) {
            return false;
        }
        return this->mContainerId == other.mContainerId;
    }
#endif
};

namespace std {
template <>
struct hash<InventorySource> {
    size_t operator()(InventorySource const& source) const noexcept {
        return static_cast<int64>(source.mContainerId) ^ (static_cast<uint>(source.mType) << 16);
    }
};
} // namespace std
