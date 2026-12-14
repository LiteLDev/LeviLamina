#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/molang/MolangVersion.h"
#include "mc/util/MolangQueryFunctionReturnType.h"

// auto generated forward declare list
// clang-format off
class ExpressionNode;
class RenderParams;
struct MolangScriptArg;
// clang-format on

struct MolangQueryFunction {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<::MolangScriptArg const&(::RenderParams&, ::std::vector<::ExpressionNode> const&)> mAccessor;
    ::std::string                                                                                      mDocumentation;
    uint64                          mMinArgumentCount;
    uint64                          mMaxArgumentCount;
    ::std::vector<int>              mExperiments;
    ::MolangQueryFunctionReturnType mFunctionReturnType;
    ::MolangVersion                 mFirstAvailableMolangVersion;
    ::MolangVersion                 mLastAvailableMolangVersion;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~MolangQueryFunction();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MolangQueryFunction(
        ::std::function<::MolangScriptArg const&(::RenderParams&, ::std::vector<::ExpressionNode> const&)>,
        ::std::string_view,
        uint64,
        uint64,
        ::std::initializer_list<int> const&,
        ::MolangQueryFunctionReturnType
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MolangQueryFunction();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
