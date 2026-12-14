#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/molang/ExpressionNode.h"
#include "mc/world/phys/AABB.h"

// auto generated forward declare list
// clang-format off
class DataDrivenGeometry;
class DataDrivenRenderer_tempComponent;
namespace mce { class MaterialPtr; }
struct ExtractedRenderController;
struct ExtractedSkeletonData;
struct SimpleTextureData;
// clang-format on

struct ExtractedDataDataDrivenModel {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::string>                           mMaterialNames;
    ::std::vector<::mce::MaterialPtr>                      mMaterials;
    ::std::vector<::std::string>                           mTextureNames;
    ::std::vector<::SimpleTextureData>                     mTextures;
    ::std::vector<::std::string>                           mGeometryNames;
    ::std::vector<::std::shared_ptr<::DataDrivenGeometry>> mGeometries;
    ::std::vector<::ExtractedSkeletonData>                 mGeometrySkeletons;
    ::std::vector<::ExtractedRenderController>             mRenderControllers;
    ::std::vector<::DataDrivenRenderer_tempComponent*>     mTempComponents;
    ::AABB                                                 mAABB;
    ::ExpressionNode                                       mHeldItemScaleExpression;
    bool                                                   mAttachablesSuppored;
    bool                                                   mHideArmor;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ExtractedDataDataDrivenModel();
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
