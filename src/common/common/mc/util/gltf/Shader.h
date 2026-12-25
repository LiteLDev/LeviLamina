#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace glTF {

struct Shader {
public:
    // Shader inner types define
    enum class Type : int {
        FRAGMENT_SHADER = 35632,
        VERTEX_SHADER   = 35633,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkca1455;
    ::ll::UntypedStorage<4, 4>                     mUnk29ce7c;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnka39215;
    ::ll::UntypedStorage<4, 4>                     mUnkdc7bd3;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Shader() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Shader& operator=(Shader const&);
#endif
    // NOLINTEND
};

} // namespace glTF
