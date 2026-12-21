#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/minecraft_renderer/renderer/Mesh.h"
#include "mc/world/actor/SkeletalHierarchyIndex.h"
#include "mc/world/phys/AABB.h"

struct MeshResource {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::Mesh                           mMeshData;
    ::SkeletalHierarchyIndex              mSkeletalHierarchyIndex;
    uint                                  mSkeletonOffset;
    ::std::vector<uint64>                 mBoneIndices;
    ::std::vector<ushort>                 mPartVisibilityIndices;
    ::AABB                                mAABB;
    ::std::pair<::glm::vec2, ::glm::vec2> mUVAABB;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~MeshResource();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
