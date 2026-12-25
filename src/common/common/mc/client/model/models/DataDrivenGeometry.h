#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/client/model/GeometryPtr.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/minecraft_renderer/renderer/MaterialPtr.h"
#include "mc/world/actor/SkeletalHierarchyIndex.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class BoneOrientation;
class DataDrivenModel;
class ModelPart;
class ModelPartLocator;
#endif
#if defined(LL_PLAT_A)
class RenderController;
#endif
#if !defined(LL_PLAT_S)
class RenderParams;
class SkinnedMeshGroup;
#endif
// clang-format on

class DataDrivenGeometry {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::HashedString                    mGeoName;
    ::std::vector<::ModelPart>        mModelParts;
    ::std::vector<uint64>             mRootModelParts;
    ::mce::MaterialPtr                mDefaultMaterial;
    ::Vec3                            mLeashOffset;
    ::std::vector<::SkinnedMeshGroup> mSkinnedMeshGroups;
    ::std::vector<::BoneOrientation>  mDefaultBoneOrientations;
    ::std::vector<::ModelPartLocator> mLocators;
    ::GeometryPtr                     mSourceGeometry;
    ::SkeletalHierarchyIndex          mSkeletalHierarchyIndex;
    bool                              mUseModelData;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~DataDrivenGeometry();
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void copyTransformMatricesToModelParts(::RenderParams& renderParams);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::BoneOrientation>& getDefaultBoneOrientations();

    MCNAPI ::std::vector<::BoneOrientation> const& getDefaultBoneOrientations() const;

    MCNAPI ::std::vector<::ModelPart>& getModelParts();

    MCNAPI ::std::vector<::ModelPart> const& getModelParts() const;

    MCNAPI ::HashedString const& getName() const;
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::vector<::HashedString> getQueryableBoneOrientations() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::SkeletalHierarchyIndex getSkeletalHierarchyIndex() const;

    MCNAPI ::std::vector<::SkinnedMeshGroup>& getSkinnedMeshGroups();

    MCNAPI ::GeometryPtr const getSourceGeometry() const;

    MCNAPI void copyBoneMatricesToActor(
        ::RenderParams&                      renderParams,
        ::gsl::span<::BoneOrientation const> boneOrientations,
        ::RenderController const*            renderControllerId
    );

    MCNAPI void copyBoneMatricesToSkinnedMeshes(
        ::RenderParams&                      renderParams,
        ::gsl::span<::BoneOrientation const> boneOrientations,
        ::RenderController const*            renderControllerId
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    DataDrivenGeometry() = default;
#endif

#if defined(LL_PLAT_C)
    DataDrivenGeometry(::DataDrivenModel&, ::std::string const&, ::GeometryPtr);
#endif

#if defined(LL_PLAT_A)
    DataDrivenGeometry(::DataDrivenModel&, ::std::string const&, ::GeometryPtr const);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    DataDrivenGeometry();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
