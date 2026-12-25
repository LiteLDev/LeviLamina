#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/inventory/network/ContainerScreenContext.h"

struct ContainerScreenContextComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::ContainerScreenContext mContext;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ContainerScreenContextComponent() = default;

    explicit ContainerScreenContextComponent(::ContainerScreenContext);

    ContainerScreenContextComponent(::ContainerScreenContextComponent&&) = default;

    ::ContainerScreenContextComponent& operator=(::ContainerScreenContextComponent&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ContainerScreenContextComponent& operator=(ContainerScreenContextComponent const&);
    ContainerScreenContextComponent(ContainerScreenContextComponent const&);
#endif

#if defined(LL_PLAT_A)
    ContainerScreenContextComponent& operator=(ContainerScreenContextComponent const&);
#endif
    // NOLINTEND
};
