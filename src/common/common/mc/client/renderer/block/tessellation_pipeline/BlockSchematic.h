#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/client/model/FitToFrame.h"
#include "mc/deps/core/math/Matrix.h"
#include "mc/deps/core/math/Vec3.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Block;
class HashedString;
#endif
#if !defined(LL_PLAT_S)
namespace ClientBlockPipeline { struct BlockSchematicPart; }
namespace ClientBlockPipeline::ItemTransforms { struct Transform; }
#endif
// clang-format on

namespace ClientBlockPipeline {

struct BlockSchematic {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::Matrix                                                        mModelToGridTransform;
    ::std::vector<::ClientBlockPipeline::BlockSchematicPart>        mParts;
    ::std::vector<::std::string>                                    mMaterialNames;
    ::std::vector<::ClientBlockPipeline::ItemTransforms::Transform> mItemTransforms;
    ::FitToFrame                                                    mFitGuiItemToFrame;
    ::Vec3                                                          mSchematicMax;
    ::Vec3                                                          mSchematicMin;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~BlockSchematic();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void filter(::std::unordered_map<::HashedString, int> const& bones);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::shared_ptr<::ClientBlockPipeline::BlockSchematic> getCopy() const;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::ClientBlockPipeline::BlockSchematic const* tryGetSchematic(::Block const& block);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace ClientBlockPipeline
