#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/shared_types/VillageType.h"
#include "mc/world/level/biome/components/BiomeComponentBase.h"

struct VillageTypeComponent : public ::BiomeComponentBase {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::VillageType mVillageType;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~VillageTypeComponent() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit VillageTypeComponent(::SharedTypes::VillageType);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VillageTypeComponent();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
