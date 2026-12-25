#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/model/Geometry.h"
#include "mc/world/item/ItemTransformType.h"

// auto generated forward declare list
// clang-format off
class Matrix;
namespace Bedrock { template <typename T0, typename T1, T0 T2> requires std::is_enum_v<T0> class DenseEnumMap; }
namespace Json { class Value; }
// clang-format on

namespace ClientBlockPipeline::ItemTransforms {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::Matrix _constructFixSpaceTransform(::ItemTransformType const& type);
#endif

MCNAPI ::Matrix constructTransform(::ItemTransformType const& type, ::Geometry::ItemDisplayTransform const& transforms);

MCNAPI ::Matrix getDefaultTransformMatrix(::ItemTransformType const& type);

MCNAPI ::Geometry::ItemDisplayTransform getDefaultTransforms(::ItemTransformType const& type);

MCNAPI ::Matrix getFixSpaceTransformMatrix(::ItemTransformType const& type);

MCNAPI ::ItemTransformType getTypeFromString(::std::string_view type);

MCNAPI ::Geometry::ItemDisplayTransform
parseItemDisplayTransform(::Json::Value const& itemTransform, ::ItemTransformType const& type);

#if defined(LL_PLAT_A)
MCNAPI ::Matrix _constructFixSpaceTransform(::ItemTransformType const& type);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::Bedrock::DenseEnumMap<::ItemTransformType, ::std::string_view, (::ItemTransformType)10> const& mTypeNames();
// NOLINTEND

} // namespace ClientBlockPipeline::ItemTransforms
