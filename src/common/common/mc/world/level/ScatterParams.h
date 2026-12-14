#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/debug/log/LogArea.h"
#include "mc/deps/shared_types/v1_21_10/scatter_params/CoordinateEvaluationOrder.h"
#include "mc/deps/shared_types/v1_21_10/scatter_params/RandomDistributionType.h"
#include "mc/molang/MolangVersion.h"
#include "mc/util/IntRange.h"
#include "mc/util/molang/ExpressionNode.h"
#include "mc/util/molang/ExpressionOp.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class IRandom;
class Random;
class RenderParams;
namespace SharedTypes::v1_21_10 { struct CoordinateRangeData; }
namespace SharedTypes::v1_21_10 { struct ScatterParamsData; }
struct BiomeScatterParamData;
struct BiomeStringList;
// clang-format on

class ScatterParams {
public:
    // ScatterParams inner types declare
    // clang-format off
    struct ChanceInformation;
    struct CoordinateRange;
    class ScatteredPositions;
    // clang-format on

    // ScatterParams inner types define
    enum class NeedsMolang : int {
        No  = 0,
        Yes = 1,
    };

    struct ChanceInformation {
    public:
        // member variables
        // NOLINTBEGIN
        ::ExpressionNode mChancePercent;
        int              mNumerator;
        int              mDenominator;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~ChanceInformation();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct CoordinateRange {
    public:
        // member variables
        // NOLINTBEGIN
        ::ExpressionNode                                mMinOrSingleValue;
        ::ExpressionNode                                mMax;
        uint                                            mGridStepSize;
        uint                                            mGridOffset;
        ::SharedTypes::v1_21_10::RandomDistributionType mDistribution;
        ::std::optional<::IntRange>                     mFastPathRange;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~CoordinateRange();

        MCNAPI int _eval(int evaluatedMin, int evaluatedMax, uint& stepIndex, ::Random& random) const;
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    class ScatteredPositions {
    public:
        // member variables
        // NOLINTBEGIN
        ::RenderParams&        mMolangParams;
        ::Random&              mRandom;
        ::ScatterParams const& mScatterParams;
        ::BlockPos             mOrigin;
        uint                   mIterations;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI bool empty();

        MCNAPI ::BlockPos nextPos();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ScatteredPositions(::ScatterParams const&, ::RenderParams&, ::Random&);

        ScatteredPositions(::ScatterParams::ScatteredPositions const&) = default;

        ScatteredPositions(::ScatterParams::ScatteredPositions&&) = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ScatteredPositions& operator=(ScatteredPositions const&);
        ScatteredPositions();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ScatterParams::CoordinateRange                   mCoordinateRanges[3];
    ::SharedTypes::v1_21_10::CoordinateEvaluationOrder mEvalOrder;
    ::ScatterParams::ChanceInformation                 mScatterChance;
    ::ExpressionNode                                   mIterations;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScatterParams(::ScatterParams const&);

    MCNAPI ScatterParams(::ScatterParams&&);

    MCNAPI ~ScatterParams();

    MCNAPI void fillFromData(
        ::SharedTypes::v1_21_10::ScatterParamsData const& data,
        ::MolangVersion                                   molangVersion,
        ::LogArea                                         logArea
    );

    MCNAPI void
    readSerializedScatterParamData(::BiomeScatterParamData const& data, ::BiomeStringList const& stringList);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ScatterParams::ScatteredPositions scatter(
        ::RenderParams&   molangParams,
        ::BlockPos const& pos,
        ::Random&         random
    ) const;

    MCNAPI void serializeScatterParamData(::BiomeScatterParamData& data, ::BiomeStringList& stringList) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScatterParams& operator=(ScatterParams const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _fillCoordinateRangeFromData(
        ::std::string const&                                coordinateName,
        ::ScatterParams::CoordinateRange&                   coordinateRange,
        ::SharedTypes::v1_21_10::CoordinateRangeData const& coordinateRangeData,
        ::MolangVersion const&                              molangVersion,
        ::LogArea                                           logArea
    );

    MCNAPI static void _parseExpressionNodeFloat(
        ::ExpressionOp       op,
        ::std::string const& expression,
        ::ExpressionNode&    node,
        float                defaultValue
    );

    MCNAPI static void initMolangParams(::RenderParams& molangParams, ::BlockPos const& pos, ::IRandom& random);

    MCNAPI static void initScatterParamIndices();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ScatterParams const&);

    MCNAPI void* $constructor(::ScatterParams&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
