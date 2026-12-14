#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/dimension/DimensionType.h"

// auto generated forward declare list
// clang-format off
namespace EAS { struct EnvironmentAttributeData; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace AttributeLayerSyncPacketData {

struct UpdateEnvironmentAttributesData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                  mLayerName;
    ::DimensionType                                mLayerDimensionId;
    ::std::vector<::EAS::EnvironmentAttributeData> mAttributes;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool operator==(::AttributeLayerSyncPacketData::UpdateEnvironmentAttributesData const& rhs) const;

#if defined(LL_PLAT_A)
    MCNAPI UpdateEnvironmentAttributesData(::AttributeLayerSyncPacketData::UpdateEnvironmentAttributesData const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    UpdateEnvironmentAttributesData& operator=(UpdateEnvironmentAttributesData const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bind(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::AttributeLayerSyncPacketData::UpdateEnvironmentAttributesData const&);
#endif
    // NOLINTEND
};

} // namespace AttributeLayerSyncPacketData
