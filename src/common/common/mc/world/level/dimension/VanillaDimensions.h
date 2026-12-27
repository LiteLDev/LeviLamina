#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/platform/Result.h"
#include "mc/util/BidirectionalUnorderedMap.h"

// auto generated forward declare list
// clang-format off
class DimensionConversionData;
class Vec3;
namespace Bedrock { template <typename T0, typename T1> class Result; }
struct DimensionType;
template <typename T0, typename T1> class BidirectionalUnorderedMap;
// clang-format on

class VanillaDimensions {
public:
#if !defined(LL_PLAT_A)
    LLNDAPI static std::string toString(DimensionType const& dimension);
#endif

public:
    // static functions
    // NOLINTBEGIN
    MCAPI static bool convertPointBetweenDimensions(
        ::Vec3 const&                    startingPosition,
        ::Vec3&                          outputPosition,
        ::DimensionType                  fromID,
        ::DimensionType                  toID,
        ::DimensionConversionData const& data
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::Bedrock::Result<::DimensionType> fromSerializedInt(::Bedrock::Result<int>&& i);

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::DimensionType fromString(::std::string const& name);

#if defined(LL_PLAT_A)
    MCNAPI static int toSerializedInt(::DimensionType const& type);

    MCAPI static ::std::string const toString(::DimensionType const& type);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::BidirectionalUnorderedMap<::std::string, ::DimensionType> const& DimensionMap();

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::DimensionType const& Nether();

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::DimensionType const& Overworld();

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::DimensionType const& TheEnd();

    MCNAPI static ::Vec3 const& TheEndSpawnPoint();

#if !defined(LL_PLAT_A)
    MCAPI static ::DimensionType const& Undefined();
#endif
    // NOLINTEND
};
