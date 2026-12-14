#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/SupplementaryFieldAutoGenerationMode.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/core_graphics/enums/PrimitiveMode.h"
#include "mc/deps/minecraft_renderer/renderer/MeshData.h"

// auto generated forward declare list
// clang-format off
class Vec2;
#if defined(LL_PLAT_A)
namespace mce { class Color; }
#endif
namespace mce { class MaterialPtr; }
namespace mce { class Mesh; }
namespace mce { class TexturePtr; }
namespace mce { struct BufferResourceService; }
#if defined(LL_PLAT_A)
namespace mce { struct MeshDataVertexFieldCounts; }
#endif
namespace mce::framebuilder { class FrameBuilder; }
#if defined(LL_PLAT_A)
namespace mce::framebuilder { struct FrameLightingModelCapabilities; }
#endif
struct TessellatorQuadInfo;
template <typename T0> class ServiceReference;
// clang-format on

class Tessellator {
public:
    // Tessellator inner types declare
    // clang-format off
    struct DebugContextCallback;
    // clang-format on

    // Tessellator inner types define
    enum class UploadMode : int {
        Buffered = 0,
        Manual   = 1,
        Never    = 2,
    };

    using Index = uint;

    struct DebugContextCallback {};

public:
    // member variables
    // NOLINTBEGIN
    bool                                 mIsFormatFixed;
    ::mce::MeshData                      mMeshData;
    bool                                 mHasNormals;
    uint64                               mNextReserve;
    ::std::optional<::glm::vec4>         mNextNormal;
    ::std::optional<::glm::vec2>         mNextUV[3];
    ::std::optional<uint>                mNextColor;
    ::std::optional<ushort>              mNextBoneId;
    ::std::optional<ushort>              mNextPBRTextureIdx;
    ::std::optional<uint>                mNextMERS;
    ::std::optional<uchar>               mNextGeoType;
    bool                                 mIndexPhase;
    ::Vec3                               mPostTransformOffset;
    ::Vec3                               mPostTransformScale;
    uchar                                mQuadFacing;
    bool                                 mQuadTwoSided;
    ::std::vector<::TessellatorQuadInfo> mQuadInfoList;
    ::Vec3                               mFaceCenterAccumulator;
    int                                  mCurQuadVertex;
    bool                                 mApplyTransform;
    ::glm::mat4x4                        mTransformMatrix;
    bool                                 mNoColor;
    bool                                 mVoidBeginEnd;
    bool                                 mForceTessellateIntercept;
    ::std::function<void(::Tessellator const&, ::mce::MaterialPtr const&, ::mce::TexturePtr const&)>
                                                  mInterceptTessellator;
    uint                                          mCount;
    uint                                          mMaxVertexCount;
    bool                                          mTessellating;
    bool                                          mBuildFaceData;
    ::std::unique_ptr<::mce::Mesh>                mPreGeneratedMesh;
    ::std::weak_ptr<::mce::BufferResourceService> mBufferResourceService;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI)
    explicit Tessellator(::std::weak_ptr<::mce::BufferResourceService> bufferResourceService);

    LL_PLATVAL_SC(MCNAPI, MCAPI) ~Tessellator();

#if defined(LL_PLAT_A)
    MCNAPI void addPostTransformOffset(::Vec3 const& v);

    MCNAPI void addPostTransformOffset(float x, float y, float z);
#endif

    MCNAPI void addRotation(float angle, ::Vec3 const& axis);

    MCNAPI void addTranslation(::Vec3 const& offset);

#if defined(LL_PLAT_A)
    MCNAPI void applyDefaultTransform();
#endif

#if defined(LL_PLAT_C)
    MCAPI void begin(
        ::Tessellator::DebugContextCallback debugContextCallback,
        ::mce::PrimitiveMode                mode,
        int                                 reservedVertices,
        bool                                buildFaceData
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void begin(
        ::Tessellator::DebugContextCallback debugContextCallback,
        ::mce::PrimitiveMode const          mode,
        int const                           reservedVertices,
        bool const                          buildFaceData
    );

    MCNAPI void begin(
        ::Tessellator::DebugContextCallback debugContextCallback,
        int const                           reservedVertices,
        bool const                          buildFaceData
    );

    MCNAPI void beginIndices(uint64 estimateCount);
#endif

    MCNAPI void beginOverride(::Tessellator::DebugContextCallback debugContextCallback);

#if defined(LL_PLAT_A)
    MCNAPI void bone0(ushort const index);

    MCNAPI void cancel();
#endif

    MCNAPI void clear();

#if defined(LL_PLAT_A)
    MCNAPI void color(::mce::Color const& c);
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) void color(float r, float g, float b, float a);

#if defined(LL_PLAT_A)
    MCNAPI void color(int c);

    MCNAPI void colorABGR(int c);

    MCNAPI ::mce::Mesh
    end(::std::string_view const                     debugName,
        ::SupplementaryFieldAutoGenerationMode const supplementaryFieldGenerationMode);
#endif

#if defined(LL_PLAT_C)
    MCAPI ::mce::Mesh
    end(::Tessellator::UploadMode              uploadMode,
        ::std::string_view                     debugName,
        ::SupplementaryFieldAutoGenerationMode supplementaryFieldGenerationMode);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::mce::Mesh
    end(::Tessellator::UploadMode const              uploadMode,
        ::std::string_view const                     debugName,
        ::SupplementaryFieldAutoGenerationMode const supplementaryFieldGenerationMode);

    MCNAPI ::mce::Mesh endOverride(
        ::std::string_view const                     debugName,
        ::SupplementaryFieldAutoGenerationMode const supplementaryFieldGenerationMode
    );

    MCNAPI bool forceTessellateIntercept() const;

    MCNAPI bool getHasNormals();

    MCNAPI ::Vec3 const& getPostTransformOffset() const;

    MCNAPI ::glm::mat4x4 const& getTransformMatrix() const;

    MCNAPI ::mce::MeshDataVertexFieldCounts getVertexFieldCount() const;

    MCNAPI bool isOverridden();

    MCNAPI bool isTessellating() const;

    MCNAPI void mers(float metallic, float emissive, float roughness, float subsurface);

    MCNAPI void noColor();

    MCNAPI void normal(::Vec3 const& n, float const w);

    MCNAPI void normal(float x, float y, float z, float w);

    MCNAPI void pbrTextureIdx(ushort const& pbrTextureDataHandle);

    MCNAPI void postTransformScale(::Vec3 const& scale);
#endif

    MCNAPI void quad(uint i1, uint i2, uint i3, uint i4);

#if defined(LL_PLAT_A)
    MCNAPI void reserveDeferredVertices(uint64 count);

    MCNAPI void resetPostTransformScale();

    MCNAPI void resetTessellateIntercept();
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) void resetTransform(bool setToIdentity);

#if defined(LL_PLAT_C)
    MCNAPI void
    rotateAroundPivot(::Vec3 const& pivotOffset, float angle, ::Vec3 const& rotationAxis, bool preTransform);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void
    rotateAroundPivot(::Vec3 const& pivotOffset, float const angle, ::Vec3 const& rotationAxis, bool preTransform);

    MCNAPI void setHasNormals(bool const hasNormal);

    MCNAPI void setPostTransformOffset(::Vec3 const& v);

    MCNAPI void setPostTransformOffset(float xo, float yo, float zo);

    MCNAPI void setQuadFacingID(uchar facing);

    MCNAPI void setQuadTwoSided(bool twoSided);

    MCNAPI void setScaleTransform(::Vec3 const& scale);
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void setTessellateIntercept(
        ::std::function<void(::Tessellator const&, ::mce::MaterialPtr const&, ::mce::TexturePtr const&)> callback
    );

#if defined(LL_PLAT_A)
    MCNAPI bool shouldApplyTransform() const;
#endif

    MCNAPI void simpleQuad(
        ::Vec3 const& pos0,
        ::Vec2 const& uv0,
        ::Vec3 const& pos1,
        ::Vec2 const& uv1,
        ::Vec3 const& pos2,
        ::Vec2 const& uv2,
        ::Vec3 const& pos3,
        ::Vec2 const& uv3
    );

#if defined(LL_PLAT_A)
    MCNAPI void tex(::Vec2 const& v);

    MCNAPI void tex(float u, float v);

    MCNAPI void tex1(::Vec2 const& v);
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) void tex2(::Vec2 const& v);

#if defined(LL_PLAT_A)
    MCNAPI void triangle(uint i1, uint i2, uint i3);
#endif

    MCNAPI void triggerIntercept(::mce::MaterialPtr const& material, ::mce::TexturePtr const& texture);

#if defined(LL_PLAT_A)
    MCNAPI void trim();

    MCNAPI void vertex(::Vec3 const& pos);
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) void vertex(float x, float y, float z);

#if defined(LL_PLAT_A)
    MCNAPI void vertexUV(::Vec3 const& pos, ::Vec2 const& uv);

    MCNAPI void vertexUV(::Vec3 const& pos, float u, float v);

    MCNAPI void vertexUV(float x, float y, float z, float u, float v);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Tessellator(::Tessellator const&) = default;

    Tessellator(
        ::std::weak_ptr<::mce::BufferResourceService>,
        ::ServiceReference<::mce::framebuilder::FrameBuilder> const&
    );

    ::Tessellator& operator=(::Tessellator const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Tessellator();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::SupplementaryFieldAutoGenerationMode selectFieldAutoGenerationMode(
        ::mce::framebuilder::FrameLightingModelCapabilities const& lightingModelCaps,
        bool                                                       encodeUVBias
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void* $constructor(::std::weak_ptr<::mce::BufferResourceService> bufferResourceService);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void $destructor();
    // NOLINTEND
};
