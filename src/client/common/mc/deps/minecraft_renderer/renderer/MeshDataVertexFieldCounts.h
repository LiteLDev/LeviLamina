#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace mce {

struct MeshDataVertexFieldCounts {
public:
    // member variables
    // NOLINTBEGIN
    bool   mPositions;
    bool   mNormals;
    bool   mTangents;
    bool   mIndices;
    bool   mColors;
    bool   mBoneId0s;
    bool   mTextureUVs;
    bool   mPBRTextureIndices;
    bool   mMERSs;
    bool   mGeoType;
    uint64 mCount;
    // NOLINTEND
};

} // namespace mce
