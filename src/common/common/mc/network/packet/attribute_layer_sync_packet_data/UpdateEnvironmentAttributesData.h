#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/eas/attributes/EnvironmentAttributeData.h"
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
    MCNAPI UpdateEnvironmentAttributesData(::AttributeLayerSyncPacketData::UpdateEnvironmentAttributesData const&);

    MCNAPI bool operator==(::AttributeLayerSyncPacketData::UpdateEnvironmentAttributesData const& rhs) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UpdateEnvironmentAttributesData& operator=(UpdateEnvironmentAttributesData const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bind(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::AttributeLayerSyncPacketData::UpdateEnvironmentAttributesData const&);
    // NOLINTEND
};

} // namespace AttributeLayerSyncPacketData
