#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class DataDrivenRenderer_tempComponent;
class ExpressionNode;
// clang-format on

struct DataDrivenRendererResources {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ExpressionNode>                    mSetupExpressionNodes;
    ::std::vector<::ExpressionNode>                    mGlobalScaleExpressionNodes;
    ::std::vector<::glm::vec3>                         mGlobalScaleConstants;
    ::std::vector<uint>                                mConditionalControllerExpressionOffsets;
    ::std::vector<::ExpressionNode>                    mConditionalControllerExpressions;
    ::std::vector<::DataDrivenRenderer_tempComponent*> mTempComponents;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI DataDrivenRendererResources();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    DataDrivenRendererResources() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
