#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace persona { struct TextureTintCollection; }
// clang-format on

class AnimatedTextureTintCollection {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk88b39f;
    ::ll::UntypedStorage<4, 4> mUnk1c2274;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit AnimatedTextureTintCollection(::persona::TextureTintCollection&);

    AnimatedTextureTintCollection(::persona::TextureTintCollection&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AnimatedTextureTintCollection& operator=(AnimatedTextureTintCollection const&);
    AnimatedTextureTintCollection();
    // NOLINTEND
};
