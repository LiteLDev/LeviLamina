#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/entity/components/TagsComponent.h"
#if !defined(LL_PLAT_A)
#include "mc/entity/components/TagsComponentBase.h"
#include "mc/util/IDType.h"
#endif
#include "mc/world/level/biome/components/BiomeComponentBase.h"

// auto generated forward declare list
// clang-format off
struct BiomeTagSetIDType;
#if defined(LL_PLAT_A)
template <typename T0> struct IDType;
#endif
// clang-format on

struct BiomeTagComponent : public ::BiomeComponentBase, public ::TagsComponent<::IDType<::BiomeTagSetIDType>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BiomeTagComponent() /*override*/ = default;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
