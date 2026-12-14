#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/model/FitToFrame.h"
#include "mc/client/model/geom/Cube.h"
#include "mc/client/model/geom/TextureOffset.h"
#include "mc/deps/core/math/Vec2.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/core/sem_ver/SemVersion.h"
#include "mc/resources/MinEngineVersion.h"
#include "mc/world/actor/player/SkinAdjustments.h"

// auto generated forward declare list
// clang-format off
class JsonValueHierarchy;
class ModelPartLocator;
class SemVersionConstant;
namespace Json { class Value; }
struct TextureUVCoordinateSet;
// clang-format on

class Geometry {
public:
    // Geometry inner types declare
    // clang-format off
    struct Box;
    struct ItemDisplayTransform;
    struct NodeTextureMesh;
    struct NodeVertex;
    struct NodePolyMesh;
    struct Node;
    // clang-format on

    // Geometry inner types define
    struct Box {
    public:
        // member variables
        // NOLINTBEGIN
        bool                                mMirror;
        ::Vec3                              mFrom;
        ::Vec3                              mSize;
        ::Vec3                              mRotation;
        ::Vec3                              mPivot;
        ::TextureOffset                     mTex;
        ::std::array<::Cube::FaceUVData, 6> mFaceUVs;
        float                               mInflate;
        bool                                mUsesFaceUVs;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI void _boxFaceUVToJson(
            ::Json::Value&                      uvNode,
            uchar                               facing,
            ::std::string const&                faceName,
            ::std::vector<::std::string> const& materialInstanceList
        ) const;
        // NOLINTEND
    };

    struct ItemDisplayTransform {};

    struct NodeTextureMesh {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string mTextureName;
        ::Vec3        mPosition;
        ::Vec3        mLocalPivot;
        ::Vec3        mRotation;
        ::Vec3        mScale;
        bool          mUsePixelDepth;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit NodeTextureMesh(::std::string const&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        NodeTextureMesh();
        // NOLINTEND
    };

    struct NodeVertex {
    public:
        // member variables
        // NOLINTBEGIN
        uint mPositionIndex;
        uint mNormalIndex;
        uint mUVIndex;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI void toJson(::Json::Value& root) const;
        // NOLINTEND
    };

    struct NodePolyMesh {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::vector<::Vec3>                                  mPositions;
        ::std::vector<::Vec3>                                  mNormals;
        ::std::vector<::Vec2>                                  mUVs;
        ::std::vector<::std::array<::Geometry::NodeVertex, 3>> mTris;
        ::std::vector<::std::array<::Geometry::NodeVertex, 4>> mQuads;
        bool                                                   mAreUVsNormalized;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI NodePolyMesh(::Geometry::NodePolyMesh const&);

        MCNAPI ~NodePolyMesh();

#if defined(LL_PLAT_A)
        MCNAPI ::Geometry::NodePolyMesh& operator=(::Geometry::NodePolyMesh const&);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        NodePolyMesh& operator=(NodePolyMesh const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        MCNAPI void* $constructor(::Geometry::NodePolyMesh const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct Node {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::set<::std::string>                  mMixedCaseNames;
        bool                                       mMirror;
        bool                                       mNeverRender;
        ::Vec3                                     mPivot;
        ::Vec3                                     mRot;
        ::Vec3                                     mScale;
        ::Vec3                                     mBindPoseRotation;
        float                                      mInflate;
        bool                                       mPivotSubtractsParentPivot;
        ::std::vector<::Geometry::Box>             mBoxes;
        ::std::string                              mParentName;
        ::std::string                              mBoneBindingExpression;
        ::std::vector<::ModelPartLocator>          mLocators;
        ::Geometry::NodePolyMesh                   mMesh;
        ::std::vector<::Geometry::NodeTextureMesh> mTextureMeshes;
        bool                                       mDebug;
        uint                                       mSkinnedMeshGroupIdentifier;
        ::SemVersion                               mSourceFileVersion;
        ::MinEngineVersion                         mSourceMinEngineVersion;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI Node(::Geometry::Node const&);

        MCNAPI ~Node();

        MCNAPI void addLocator(
            ::std::string const& name,
            ::std::string const& boneName,
            ::Vec3 const&        localOffset,
            bool                 ignoreInheritedScale,
            bool                 errorIfIdenticalLocatorAlreadyExists
        );

#if defined(LL_PLAT_A)
        MCNAPI ::Geometry::Node& operator=(::Geometry::Node const&);
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Node() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        Node& operator=(Node const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        MCNAPI void* $constructor(::Geometry::Node const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::SkinAdjustments                               mSkinAdjustments;
    ::Vec2                                          mRenderDim;
    ::Vec3                                          mRenderDimOffset;
    ::Vec3                                          mLeashOffset;
    ::Vec3                                          mScale;
    bool                                            mUseModelData;
    bool                                            mModified;
    ::std::vector<::Geometry::ItemDisplayTransform> mItemTransforms;
    ::FitToFrame                                    mFitGuiItemToFrame;
    ::Vec2                                          mTextureDimensions;
    ::std::string                                   mSourceFilePathWithExtension;
    ::std::string                                   mSerializableName;
    ::std::map<::std::string, ::Geometry::Node>     mNodes;
    ::MinEngineVersion                              mMinEngineVersion;
    bool                                            mIsFromBaseGamePack;
    ::std::vector<::std::string>                    mMaterialInstanceList;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void
    _parseBones(::JsonValueHierarchy const& root, bool applyBindPoseRotation, ::TextureUVCoordinateSet const& uvOffset);

    MCNAPI void _parseBoxFaceUV(
        ::Geometry::Box&                box,
        ::Json::Value const&            uvNode,
        uchar                           facing,
        ::std::string const&            faceName,
        ::Vec2 const&                   defaultUVSize,
        ::TextureUVCoordinateSet const& uvOffset
    );

#if defined(LL_PLAT_A)
    MCNAPI void _parseItemDisplayTransform(::Json::Value const& itemTransformNode, ::std::string const& transformName);

    MCNAPI ::std::vector<::std::string> const& getMaterialInstanceList() const;
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)::Geometry::Node const* getNode(::std::string_view name) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::map<::std::string, ::Geometry::Node> const& getNodes() const;

    MCNAPI ::Vec2 const& getTextureDimensions() const;

    MCNAPI bool isFromBaseGamePack() const;
#endif

    MCNAPI void toJson(::Json::Value& root) const;

#if defined(LL_PLAT_A)
    MCNAPI ~Geometry();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Geometry(::std::string const&, ::std::string const&, bool, int, int);

    Geometry(::std::string const&, ::std::string const&, ::Geometry const&, bool, int, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Geometry();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::SemVersionConstant const& mDataDrivenEnderDragonSupportedVersion();

    MCNAPI static ::SemVersionConstant const& mDataDrivenRenderingSupportedVersion();

    MCNAPI static ::SemVersionConstant const& mDrownedParentFieldSupportedVersion();

    MCNAPI static ::SemVersionConstant const& mParentFieldSupportedVersion();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
