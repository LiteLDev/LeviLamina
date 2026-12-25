#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/levelgen/density/DensityDimensionality.h"
#include "mc/world/level/levelgen/density/DensityFunctionPtr.h"
#include "mc/world/level/levelgen/density/IDensityFunction.h"

// auto generated forward declare list
// clang-format off
class DensityCalculators;
class DensityFunctionRegistry;
class Pos;
// clang-format on

class WrappedLambdaDensityFunction : public ::IDensityFunction {
public:
    // WrappedLambdaDensityFunction inner types define
    using LambdaDensityFuncAccessor = ::std::function<float(::Pos, ::std::vector<float> const&)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::function<float(::Pos, ::std::vector<float> const&)> const mAccessorFunc;
    ::std::vector<::DensityFunctionPtr> const                        mInputs;
    ::DensityDimensionality const                                    mDimensionality;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WrappedLambdaDensityFunction() /*override*/ = default;

    virtual ushort addToCalculators(::DensityCalculators&, ::DensityFunctionRegistry const&) const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WrappedLambdaDensityFunction(
        ::std::function<float(::Pos, ::std::vector<float> const&)>,
        ::std::initializer_list<::DensityFunctionPtr>,
        ::DensityDimensionality
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WrappedLambdaDensityFunction();
    // NOLINTEND
};
