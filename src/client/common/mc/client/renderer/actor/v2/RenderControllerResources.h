#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class DataDrivenGeometry;
class ExpressionNode;
namespace mce { class MaterialPtr; }
struct GeometryData;
struct MeshResource;
struct ResourceOffset;
struct SimpleTextureData;
struct SkeletonData;
// clang-format on

struct RenderControllerResources {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::SkeletonData>                        mSkeletonResources;
    ::std::vector<::std::weak_ptr<::DataDrivenGeometry>> mAssociatedGeometry;
    ::std::vector<::std::shared_ptr<::MeshResource>>     mMeshResources;
    ::std::vector<::GeometryData>                        mGeometryData;
    ::std::vector<::mce::MaterialPtr>                    mBakedMaterials;
    ::std::vector<::SimpleTextureData>                   mBakedTextures;
    ::std::vector<::ExpressionNode>                      mDynamicResourceExpressions;
    ::std::vector<::ResourceOffset>                      mExtendedResources;
    ::std::vector<::ExpressionNode>                      mPartVisibilityExpressions;
    ::std::vector<::ExpressionNode>                      mRenderControllerExpressions;
    ::std::vector<float>                                 mRenderControllerConstants;
    ::std::vector<::ExpressionNode>                      mLightMultiplierExpressions;
    ::std::vector<float>                                 mLightMultiplierConstants;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~RenderControllerResources();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
