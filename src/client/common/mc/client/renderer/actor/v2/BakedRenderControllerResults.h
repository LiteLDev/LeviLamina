#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/actor/v2/BakedRenderControllerMetaData.h"
#include "mc/client/renderer/actor/v2/BakedRenderControllerPartVisibilityData.h"
#include "mc/client/renderer/actor/v2/BakedRenderControllerUniformData.h"
#include "mc/client/renderer/actor/v2/BakedResourceExtendedOffsets.h"
#include "mc/client/renderer/actor/v2/BakedResourceOffsets.h"
#include "mc/client/renderer/actor/v2/GeometryResourceSpan.h"
#include "mc/client/renderer/actor/v2/TextureResourceSpan.h"

struct BakedRenderControllerResults {
public:
    // member variables
    // NOLINTBEGIN
    ::BakedResourceOffsets                    mResourceData;
    ::BakedResourceExtendedOffsets            mResourceExtendedData;
    ::BakedRenderControllerUniformData        mUniformData;
    ::BakedRenderControllerPartVisibilityData mPartVisibilityData;
    ::BakedRenderControllerMetaData           mMetaData;
    ::TextureResourceSpan                     mTextureResources;
    ::GeometryResourceSpan                    mGeometryResources;
    bool                                      mHasExpressions;
    // NOLINTEND
};
