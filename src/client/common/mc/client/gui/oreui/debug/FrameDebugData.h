#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace OreUI {

struct FrameDebugData {
public:
    // FrameDebugData inner types declare
    // clang-format off
    struct DrawcallDebugData;
    struct SubmissionDebugData;
    // clang-format on

    // FrameDebugData inner types define
    enum class FlushTrigger : int {
        RenderTargetChange  = 0,
        ViewportChange      = 1,
        PipelineStateChange = 2,
        EndOfFrame          = 3,
    };

    struct DrawcallDebugData {
    public:
        // member variables
        // NOLINTBEGIN
        int mLogicalShader;
        int mShaderType;
        // NOLINTEND
    };

    struct SubmissionDebugData {
    public:
        // member variables
        // NOLINTBEGIN
        int                                   mDrawCount;
        ::OreUI::FrameDebugData::FlushTrigger mTrigger;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    int                                                         mDrawCount;
    int                                                         mMaxDraws;
    bool                                                        mDebugDraws;
    bool                                                        mLimitDraws;
    ::std::vector<::OreUI::FrameDebugData::DrawcallDebugData>   mDrawcallDebugData;
    int                                                         mRenderTargetSwitches;
    int                                                         mViewportChanges;
    int                                                         mPipelineStateChanges;
    int                                                         mFlushCalls;
    int                                                         mSubmittedBatches;
    ::std::vector<::OreUI::FrameDebugData::SubmissionDebugData> mSubmissionDebugData;
    // NOLINTEND
};

} // namespace OreUI
