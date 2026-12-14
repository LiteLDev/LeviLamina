#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/world/level/block/components/IBlockComponent.h"

struct BlockLeashableComponent : public ::IBlockComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::Vec3 mLeashKnotOffset;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockLeashableComponent() = default;

    explicit BlockLeashableComponent(::Vec3 const&);
    // NOLINTEND
};
