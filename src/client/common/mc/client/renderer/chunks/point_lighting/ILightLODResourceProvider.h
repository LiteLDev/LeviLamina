#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
namespace PointLighting { struct AnalyticLightResources; }
namespace PointLighting { struct BakedLightResources; }
namespace mce { struct PointLightParameters; }
// clang-format on

namespace PointLighting {

template <typename T0>
class ILightLODResourceProvider {};

template <>
class ILightLODResourceProvider<::PointLighting::AnalyticLightResources> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ILightLODResourceProvider() = default;

    virtual bool atCapacity() const = 0;

    virtual bool canReserve(::BlockPos const&) const = 0;

#if defined(LL_PLAT_C)
    virtual void beginTransition(
        ::BlockPos const&,
        ::mce::PointLightParameters const&,
        float,
        ::PointLighting::AnalyticLightResources&
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual void beginTransition(
        ::BlockPos const&,
        ::mce::PointLightParameters const&,
        float const,
        ::PointLighting::AnalyticLightResources&
    ) = 0;
#endif

    virtual bool
    acquired(::BlockPos const&, ::mce::PointLightParameters const&, ::PointLighting::AnalyticLightResources&) const = 0;

    virtual void advance(::BlockPos const&, ::PointLighting::AnalyticLightResources&, float) = 0;

    virtual void
    refresh(::BlockPos const&, ::mce::PointLightParameters const&, ::PointLighting::AnalyticLightResources&) = 0;

    virtual void finalize(::BlockPos const&, ::PointLighting::AnalyticLightResources&) = 0;

    virtual void release(::BlockPos const&, ::PointLighting::AnalyticLightResources&) = 0;
    // NOLINTEND
};

template <>
class ILightLODResourceProvider<::PointLighting::BakedLightResources> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ILightLODResourceProvider() = default;

    virtual bool atCapacity() const = 0;

    virtual bool canReserve(::BlockPos const&) const = 0;

#if defined(LL_PLAT_C)
    virtual void beginTransition(
        ::BlockPos const&,
        ::mce::PointLightParameters const&,
        float,
        ::PointLighting::BakedLightResources&
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual void beginTransition(
        ::BlockPos const&,
        ::mce::PointLightParameters const&,
        float const,
        ::PointLighting::BakedLightResources&
    ) = 0;
#endif

    virtual bool
    acquired(::BlockPos const&, ::mce::PointLightParameters const&, ::PointLighting::BakedLightResources&) const = 0;

    virtual void advance(::BlockPos const&, ::PointLighting::BakedLightResources&, float) = 0;

    virtual void
    refresh(::BlockPos const&, ::mce::PointLightParameters const&, ::PointLighting::BakedLightResources&) = 0;

    virtual void finalize(::BlockPos const&, ::PointLighting::BakedLightResources&) = 0;

    virtual void release(::BlockPos const&, ::PointLighting::BakedLightResources&) = 0;
    // NOLINTEND
};

} // namespace PointLighting
