#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace mce { class FrameBufferObjectNull; }
namespace mce { class RenderContextNull; }
// clang-format on

namespace mce::deprecated {

template <typename T0>
class ResourceBase {};

template <>
class ResourceBase<::mce::FrameBufferObjectNull> {
public:
    // ResourceBase<mce::FrameBufferObjectNull> inner types define
#if defined(LL_PLAT_C)
    using ImplementationType = ::mce::FrameBufferObjectNull;
#endif
};

template <>
class ResourceBase<::mce::RenderContextNull> {
public:
    // ResourceBase<mce::RenderContextNull> inner types define
#if defined(LL_PLAT_C)
    using ImplementationType = ::mce::RenderContextNull;
#endif
};

} // namespace mce::deprecated
