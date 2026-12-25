#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core_graphics/enums/PrimitiveMode.h"
#if defined(LL_PLAT_A)
#include "mc/deps/renderer/VertexField.h"
#endif

// auto generated forward declare list
// clang-format off
namespace mce { struct MeshDataVertexFieldCounts; }
// clang-format on

namespace mce {

class MeshData {
public:
    // MeshData inner types define
    using Index = uint;

public:
    // member variables
    // NOLINTBEGIN
    ::mce::PrimitiveMode                  mMode;
    ::std::vector<::glm::vec3>            mPositions;
    ::std::vector<::glm::vec4>            mNormals;
    ::std::vector<::glm::vec4>            mTangents;
    ::std::vector<uint>                   mIndices;
    ::std::vector<uint>                   mColors;
    ::std::vector<ushort>                 mBoneId0s;
    ::std::vector<::glm::vec2>            mTextureUVs[3];
    ::std::vector<ushort>                 mPBRTextureIndices;
    ::std::vector<uint>                   mMERS;
    ::std::vector<uchar>                  mGeoType;
    ::std::pair<::glm::vec3, ::glm::vec3> mAABB;
    ::std::pair<::glm::vec2, ::glm::vec2> mUVAABB;
    ::std::array<bool, 15>                mFieldEnabled;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI MeshData(::mce::MeshData const&);

    LL_PLATVAL_SC(MCNAPI, MCAPI) MeshData(::mce::MeshData&&);

    LL_PLATVAL_SC(MCNAPI, MCAPI) ~MeshData();

    MCNAPI void clear();

#if defined(LL_PLAT_A)
    MCNAPI void enableField(::mce::VertexField const field);

    MCNAPI void expandAABBWith(::glm::vec3 const& vertex);

    MCNAPI void expandUVAABBWith(::glm::vec2 const& uv);
#endif

    MCNAPI void freeMemory();

    MCNAPI ::mce::MeshDataVertexFieldCounts getVertexFieldCount() const;

#if defined(LL_PLAT_A)
    MCNAPI bool hasField(::mce::VertexField const field) const;
#endif

    MCNAPI ::mce::MeshData& operator=(::mce::MeshData&&);

    LL_PLATVAL_SC(MCNAPI, MCAPI) uint64 size() const;

#if defined(LL_PLAT_A)
    MCNAPI void
    expandAABBWith(::std::__wrap_iter<::glm::vec3 const*> first, ::std::__wrap_iter<::glm::vec3 const*> last);

    MCNAPI void
    expandUVAABBWith(::std::__wrap_iter<::glm::vec2 const*> first, ::std::__wrap_iter<::glm::vec2 const*> last);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MeshData() = default;

    ::mce::MeshData& operator=(::mce::MeshData const&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::mce::MeshData const&);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void* $constructor(::mce::MeshData&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void $destructor();
    // NOLINTEND
};

} // namespace mce
