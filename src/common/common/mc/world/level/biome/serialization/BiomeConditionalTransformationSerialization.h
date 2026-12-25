#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BiomeRegistry;
struct BiomeConditionalTransformationData;
struct BiomeStringList;
struct PossibleTransformation;
// clang-format on

namespace BiomeConditionalTransformationSerialization {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void applySerializedBiomeConditionalTransformationDataVector(
    ::std::vector<::BiomeConditionalTransformationData> const& data,
    ::std::vector<::PossibleTransformation>&                   conditionalTransformations,
    ::BiomeRegistry const&                                     biomeRegistry,
    ::BiomeStringList const&                                   stringList
);

MCNAPI void serializeBiomeConditionalTransformationDataVector(
    ::std::vector<::PossibleTransformation> const&       conditionalTransformations,
    ::std::vector<::BiomeConditionalTransformationData>& data,
    ::BiomeStringList&                                   stringList
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void applySerializedBiomeConditionalTransformationData(
    ::BiomeConditionalTransformationData const& data,
    ::PossibleTransformation&                   conditionalTransformation,
    ::BiomeRegistry const&                      biomeRegistry,
    ::BiomeStringList const&                    stringList
);

MCNAPI void serializeBiomeConditionalTransformationData(
    ::PossibleTransformation const&       conditionalTransformation,
    ::BiomeConditionalTransformationData& data,
    ::BiomeStringList&                    stringList
);
#endif
// NOLINTEND

} // namespace BiomeConditionalTransformationSerialization
