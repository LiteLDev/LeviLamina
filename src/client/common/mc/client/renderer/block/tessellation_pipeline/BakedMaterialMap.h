#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/TintMethod.h"

// auto generated forward declare list
// clang-format off
namespace ClientBlockPipeline { class Material; }
namespace ClientBlockPipeline { struct BlockSchematic; }
#if defined(LL_PLAT_A)
struct BlockBakedMaterialDataComponent;
#endif
struct BlockMaterialInstancesComponent;
// clang-format on

namespace ClientBlockPipeline {

struct BakedMaterialMap {
public:
    // BakedMaterialMap inner types define
    using SharedMaterial = ::std::shared_ptr<::ClientBlockPipeline::Material const>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::shared_ptr<::ClientBlockPipeline::Material const>> mResolvedMaterials;
    ::TintMethod                                                            mSingleTintMethod;
    bool                                                                    mIsOpaqueForOccluding;
    bool                                                                    mHasIsotropicMaterial;
    bool                                                                    mHasTextureVariations;
    bool                                                                    mHasAlphaMaskedTint;
    bool                                                                    mHasTextureShifts;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void bake(
        ::ClientBlockPipeline::BlockSchematic const& blockSchematic,
        ::BlockMaterialInstancesComponent const&     materialInstance
    );

#if defined(LL_PLAT_A)
    MCNAPI bool hasAlphaMaskedTint() const;

    MCNAPI bool hasIsotropicMaterial() const;

    MCNAPI bool hasTextureVariations() const;

    MCNAPI bool isOpaqueForOccluding() const;

    MCNAPI uint64 materialCount() const;

    MCNAPI ::ClientBlockPipeline::Material const* resolveMaterial(int materialInstanceId, uchar facing) const;

    MCNAPI ::TintMethod singleTintMethod() const;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::shared_ptr<::ClientBlockPipeline::Material const> _lookupMaterialInfo(
        ::ClientBlockPipeline::BlockSchematic const& blockSchematic,
        ::BlockMaterialInstancesComponent const&     materialInstance,
        ::std::string const&                         materialInstanceName
    );

#if defined(LL_PLAT_A)
    MCNAPI static void bake(
        ::BlockBakedMaterialDataComponent&           bakedMaterialData,
        ::BlockMaterialInstancesComponent const*     materialInstancesComponent,
        ::ClientBlockPipeline::BlockSchematic const* blockSchematic
    );
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<char const[83]> MATERIAL_INSTANCE_FIND_ERROR();
    // NOLINTEND
};

} // namespace ClientBlockPipeline
