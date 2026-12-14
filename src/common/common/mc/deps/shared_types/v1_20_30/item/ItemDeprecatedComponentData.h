#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/item/OnConsumeTriggerItemComponent.h"

namespace SharedTypes::v1_20_30 {

struct ItemDeprecatedComponentData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::SharedTypes::Legacy::OnConsumeTriggerItemComponent> legacyOnConsumeTriggerItemComponent;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ItemDeprecatedComponentData();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_20_30
