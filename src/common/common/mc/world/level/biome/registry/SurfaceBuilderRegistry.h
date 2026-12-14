#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/biome/SurfaceBuilderType.h"

// auto generated forward declare list
// clang-format off
class ISurfaceBuilder;
// clang-format on

class SurfaceBuilderRegistry {
public:
    // member variables
    // NOLINTBEGIN
    ::std::map<::SurfaceBuilderType, ::std::unique_ptr<::ISurfaceBuilder>> mSurfaceBuilders;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void forEachSurfaceBuilder(::std::function<bool(::ISurfaceBuilder&)> callback) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ~SurfaceBuilderRegistry() = default;
    // NOLINTEND
};
