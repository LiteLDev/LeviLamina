#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/json/Value.h"
#include "mc/deps/shared_types/legacy/item/ComponentItemData.h"
#include "mc/world/item/components/ComponentItemData_v1_26_0.h"

struct ComponentItemDataAll_Latest {
public:
    // member variables
    // NOLINTBEGIN
    ::ComponentItemData_v1_26_0              mCerealData;
    ::SharedTypes::Legacy::ComponentItemData mLegacyData;
    ::std::optional<::Json::Value>           mEvents;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ComponentItemDataAll_Latest(::ComponentItemDataAll_Latest&&);

#if !defined(LL_PLAT_A)
    MCNAPI ::ComponentItemDataAll_Latest& operator=(::ComponentItemDataAll_Latest const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~ComponentItemDataAll_Latest();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ComponentItemDataAll_Latest();
    ComponentItemDataAll_Latest(ComponentItemDataAll_Latest const&);
#endif

#if defined(LL_PLAT_A)
    ComponentItemDataAll_Latest& operator=(ComponentItemDataAll_Latest const&);
    ComponentItemDataAll_Latest();
    ComponentItemDataAll_Latest(ComponentItemDataAll_Latest const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ComponentItemDataAll_Latest&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
