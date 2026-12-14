#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/block/declarative_block_tessellation/TextureSlot.h"
#include "mc/client/renderer/block/declarative_block_tessellation/UVMap.h"
#include "mc/legacy/facing/Name.h"

namespace DeclarativeBlockTessellation {

struct Face {
public:
    // member variables
    // NOLINTBEGIN
    ::Facing::Name                              mFace;
    ::DeclarativeBlockTessellation::UVMap       mUVMap;
    ::DeclarativeBlockTessellation::TextureSlot mTextureSlot;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Face(::Facing::Name, ::DeclarativeBlockTessellation::UVMap, ::DeclarativeBlockTessellation::TextureSlot);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Face();
    // NOLINTEND
};

} // namespace DeclarativeBlockTessellation
