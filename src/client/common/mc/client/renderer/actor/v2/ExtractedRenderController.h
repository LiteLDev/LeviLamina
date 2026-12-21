#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/util/molang/ExpressionNode.h"

// auto generated forward declare list
// clang-format off
class RenderController;
// clang-format on

struct ExtractedRenderController {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::string>                           mPartVisibilityRegex;
    ::std::vector<::ExpressionNode>                        mPartVisibilityExpressionNode;
    ::std::vector<::std::string>                           mMaterialRegex;
    ::std::vector<::ExpressionNode>                        mMaterialExpressions;
    ::std::vector<::ExpressionNode>                        mTextureExpressions;
    ::ExpressionNode                                       mGeometryExpression;
    ::std::unordered_map<::HashedString, ::ExpressionNode> mResourceArrays[3];
    ::ExpressionNode                                       mEnabledExpression;
    ::RenderController const*                              mOriginalController;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ExtractedRenderController(::ExtractedRenderController const&);
#endif

    MCNAPI ExtractedRenderController(::ExtractedRenderController&&);

    MCNAPI ~ExtractedRenderController();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ExtractedRenderController& operator=(ExtractedRenderController const&);
#endif

#if defined(LL_PLAT_A)
    ExtractedRenderController& operator=(ExtractedRenderController const&);
    ExtractedRenderController();
    ExtractedRenderController(ExtractedRenderController const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::ExtractedRenderController const&);
#endif

    MCNAPI void* $constructor(::ExtractedRenderController&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
