#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/actor/V2TempComponentRequirements.h"

// auto generated forward declare list
// clang-format off
class DataDrivenModel;
// clang-format on

struct BakedDataDrivenRenderData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::bitset<15>                  mBits;
    uint                               mSetupExpressionOffset;
    uint                               mScaleExpressionOffset;
    uint                               mScaleConstantOffset;
    uint                               mRenderControllerConditionOffset;
    uint                               mRenderControllerResourceOffset;
    uint                               mTempComponentOffset;
    uchar                              mTempComponentCount;
    ::V2TempComponentRequirements      mTempComponentsRequirements;
    ushort                             mRenderControllerCount;
    ::std::weak_ptr<::DataDrivenModel> mLegacyModel;
    // NOLINTEND
};
