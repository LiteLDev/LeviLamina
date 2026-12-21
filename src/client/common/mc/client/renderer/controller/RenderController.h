#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/controller/RenderControllerArrayType.h"
#include "mc/deps/core/string/HashedString.h"
#include "mc/molang/MolangVersion.h"
#include "mc/util/molang/ExpressionNode.h"

// auto generated forward declare list
// clang-format off
class DataDrivenGeometry;
class DataDrivenModel;
class RenderParams;
class Vec4;
namespace Json { class Value; }
namespace mce { class Color; }
// clang-format on

class RenderController {
public:
    // member variables
    // NOLINTBEGIN
    ::HashedString const                                        mName;
    ::std::unordered_map<::HashedString, ::ExpressionNode>      mArrays[3];
    ::ExpressionNode                                            mGeometry;
    ::ExpressionNode                                            mTintColor[4];
    ::ExpressionNode                                            mOverlayColor[4];
    ::ExpressionNode                                            mOnFireColor[4];
    ::ExpressionNode                                            mIsHurtColor[4];
    ::ExpressionNode                                            mUVAnim[4];
    ::std::vector<::std::pair<::std::string, ::ExpressionNode>> mPartVisibility;
    ::std::vector<::std::pair<::std::string, ::ExpressionNode>> mMaterials;
    ::std::vector<::std::shared_ptr<::DataDrivenGeometry>>      mReferencedGeometries;
    ::std::vector<::ExpressionNode>                             mTextures;
    bool                                                        mShouldRebuildAnimationMatrices;
    bool                                                        mIgnoreLighting;
    bool                                                        mFilterLighting;
    bool                                                        mMaterialsNeedVertexColor;
    ::ExpressionNode                                            mLightColorMultiplier;
    int64 const                                                 mResourceLoadTimeStamp;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RenderController();
#endif

    MCNAPI RenderController(::RenderController const&);

    MCNAPI ~RenderController();

#if defined(LL_PLAT_A)
    MCNAPI ::gsl::span<::std::shared_ptr<::DataDrivenGeometry> const> getDataDrivenGeometries() const;

    MCNAPI bool getFilterLighting() const;
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)::std::shared_ptr<::DataDrivenGeometry> getGeometry(::RenderParams& renderParams) const;

#if defined(LL_PLAT_A)
    MCNAPI bool getIgnoreLighting() const;

    MCNAPI float getLightColorMultiplier(::RenderParams& renderParams, float const& defaultValue) const;
#endif

    MCNAPI ::mce::Color getOnFireColor(::RenderParams& renderParams) const;

    MCNAPI ::mce::Color getOverlayColor(::RenderParams& renderParams) const;

    MCNAPI ::mce::Color getTintColor(::RenderParams& renderParams) const;

    LL_PLATVAL_SC(MCNAPI, MCAPI)::Vec4 getUVAnim(::RenderParams& renderParams, ::Vec4 const& defaultUVAnim) const;

    MCNAPI bool init(::DataDrivenModel& model);

#if defined(LL_PLAT_C)
    MCNAPI bool parse(::Json::Value const& root, ::MolangVersion molangVersion);

    MCNAPI bool
    parseArray(::Json::Value const& root, ::RenderControllerArrayType arrayType, ::MolangVersion molangVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool
    parseArray(::Json::Value const& root, ::RenderControllerArrayType arrayType, ::MolangVersion const molangVersion);
#endif

    MCNAPI void render(::RenderParams& renderParams, ::DataDrivenGeometry& geo);

    MCNAPI bool replaceVariables(::DataDrivenModel& model);

    MCNAPI bool updatePartMaterials();

    MCNAPI bool updatePartVisibility();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    RenderController() = default;
#endif

    explicit RenderController(::std::string const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RenderController& operator=(RenderController const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static bool _parseColor(
        ::Json::Value const& root,
        ::ExpressionNode*    colorNode,
        ::MolangVersion      molangVersion,
        float                defaultAlpha
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static bool _parseColor(
        ::Json::Value const&  root,
        ::ExpressionNode*     colorNode,
        ::MolangVersion const molangVersion,
        float const           defaultAlpha
    );
#endif

    MCNAPI static ::std::string nameToRegExStr(::std::string const& sourceName);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::RenderController const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
