#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bx {

union simd128_langext_t {
public:
    // member variables
    // NOLINTBEGIN
    ::std::type_identity_t<__attribute__((__vector_size__(4 * sizeof(float)))) float> vf;
    ::std::type_identity_t<__attribute__((__vector_size__(4 * sizeof(int)))) int>     vi;
    ::std::type_identity_t<__attribute__((__vector_size__(4 * sizeof(uint)))) uint>   vu;
    float                                                                             fxyzw[4];
    int                                                                               ixyzw[4];
    uint                                                                              uxyzw[4];
    // NOLINTEND
};

} // namespace bx
