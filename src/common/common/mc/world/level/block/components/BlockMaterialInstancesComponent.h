#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#if defined(LL_PLAT_A)
#include "mc/world/level/block/BlockRenderLayer.h"
#endif

// auto generated forward declare list
// clang-format off
struct BlockMaterialInstance;
struct BlockMaterialInstancesDescription;
// clang-format on

struct BlockMaterialInstancesComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::HashedString, ::BlockMaterialInstance> mMaterials;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit BlockMaterialInstancesComponent(
        ::BlockMaterialInstancesDescription const& blockMaterialInstancesDescription
    );

#if defined(LL_PLAT_A)
    MCNAPI ::BlockRenderLayer getRenderLayer() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockMaterialInstancesComponent() = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::BlockMaterialInstancesDescription const& blockMaterialInstancesDescription);
    // NOLINTEND
};
