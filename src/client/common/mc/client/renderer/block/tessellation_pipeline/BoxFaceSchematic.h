#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/block/culling/BlockCullingData.h"
#include "mc/client/renderer/block/tessellation_pipeline/UvTransform.h"

namespace ClientBlockPipeline {

struct BoxFaceSchematic {
public:
    // member variables
    // NOLINTBEGIN
    bool                                                        mExists;
    uchar                                                       mCullAgainst;
    ::ClientBlockPipeline::UvTransform                          mUvTransform;
    ::std::optional<::BlockCullingData::CullingRule::Condition> mCullCondition;
    bool                                                        mCullAgainstFullAndOpaque;
    int                                                         mMaterialInstanceId;
    // NOLINTEND
};

} // namespace ClientBlockPipeline
