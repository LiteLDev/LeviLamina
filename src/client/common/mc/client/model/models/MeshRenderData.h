#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/model/models/MeshInstanceConstants.h"
#include "mc/deps/renderer/ShaderColor.h"

// auto generated forward declare list
// clang-format off
class ScreenContext;
class SkinnedMesh;
// clang-format on

class MeshRenderData {
public:
    // member variables
    // NOLINTBEGIN
    ::SkinnedMesh*               mSkinnedMesh;
    bool                         mIsQuads;
    uint64                       mNumVerts;
    ::ShaderColor                mCurrentShaderColor;
    ::ShaderColor                mCurrentShaderDarkColor;
    ::MeshInstanceConstants      mMeshInstanceConstants;
    ::std::vector<::glm::mat4x4> mBoneMatrices;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MeshRenderData(::ScreenContext&, ::SkinnedMesh*, bool, uint64, ::std::vector<::glm::mat4x4> const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MeshRenderData();
    // NOLINTEND
};
