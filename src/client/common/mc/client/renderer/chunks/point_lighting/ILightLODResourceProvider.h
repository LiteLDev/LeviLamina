#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
namespace mce { struct PointLightParameters; }
// clang-format on

namespace PointLighting {

template <typename T0>
class ILightLODResourceProvider {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ILightLODResourceProvider() = default;

    virtual bool atCapacity() const = 0;

    virtual bool canReserve(::BlockPos const&) const = 0;

#if defined(LL_PLAT_C)
    virtual void beginTransition(::BlockPos const&, ::mce::PointLightParameters const&, float, T0&) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual void beginTransition(::BlockPos const&, ::mce::PointLightParameters const&, float const, T0&) = 0;
#endif

    virtual bool acquired(::BlockPos const&, ::mce::PointLightParameters const&, T0&) const = 0;

    virtual void advance(::BlockPos const&, T0&, float) = 0;

    virtual void refresh(::BlockPos const&, ::mce::PointLightParameters const&, T0&) = 0;

    virtual void finalize(::BlockPos const&, T0&) = 0;

    virtual void release(::BlockPos const&, T0&) = 0;
    // NOLINTEND
};

} // namespace PointLighting
