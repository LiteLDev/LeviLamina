#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/Constraint.h"
#include "mc/deps/cereal/ContextArea.h"
#include "mc/deps/shared_types/util/Reference.h"
#include "mc/deps/shared_types/v1_26_20/block/BlockRenderLayer.h"
#include "mc/deps/shared_types/v1_26_20/block/TintMethod.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
namespace cereal::internal { struct ConstraintDescription; }
// clang-format on

namespace SharedTypes::v1_26_20::BlockDefinition {

struct MaterialInstancesComponent {
public:
    // MaterialInstancesComponent inner types declare
    // clang-format off
    struct MaterialInstance;
    class MaterialInstanceConstraint;
    // clang-format on

    // MaterialInstancesComponent inner types define
    using MaterialInstancesDataType = ::std::unordered_map<
        ::std::string,
        ::std::variant<
            ::std::string,
            ::SharedTypes::v1_26_20::BlockDefinition::MaterialInstancesComponent::MaterialInstance>>;

#if !defined(LL_PLAT_A)
    using MaterialVariant = ::std::
        variant<::std::string, ::SharedTypes::v1_26_20::BlockDefinition::MaterialInstancesComponent::MaterialInstance>;
#endif

    struct MaterialInstance {
    public:
        // member variables
        // NOLINTBEGIN
        ::SharedTypes::Reference<(::SharedTypes::AssetType)4> mTextureName;
        float                                                 mAmbientOcclusion;
        ::SharedTypes::v1_26_20::BlockRenderLayer             mRenderLayer;
        ::SharedTypes::v1_26_20::TintMethod                   mTintMethod;
        bool                                                  mFaceDimming;
        bool                                                  mRandomizeUVRotation;
        bool                                                  mAlphaMaskedTint;
        bool                                                  mDithering;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~MaterialInstance();
#endif

        LL_PLATVAL_CA(MCAPI, MCNAPI)
        bool operator==(
            ::SharedTypes::v1_26_20::BlockDefinition::MaterialInstancesComponent::MaterialInstance const& instance
        ) const;
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    class MaterialInstanceConstraint : public ::cereal::Constraint {
    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ::cereal::internal::ConstraintDescription doDescription(::cereal::ContextArea) const /*override*/;

        virtual ~MaterialInstanceConstraint() /*override*/ = default;
        // NOLINTEND

    public:
        // virtual function thunks
        // NOLINTBEGIN
        MCNAPI ::cereal::internal::ConstraintDescription $doDescription(::cereal::ContextArea) const;
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI static void** $vftable();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<
        ::std::string,
        ::SharedTypes::v1_26_20::BlockDefinition::MaterialInstancesComponent::MaterialInstance>
                                                       mMaterials;
    ::std::unordered_map<::std::string, ::std::string> mMaterialMappings;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) ~MaterialInstancesComponent();

#if !defined(LL_PLAT_A)
    MCAPI ::SharedTypes::v1_26_20::BlockDefinition::MaterialInstancesComponent&
    operator=(::SharedTypes::v1_26_20::BlockDefinition::MaterialInstancesComponent const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MaterialInstancesComponent()                                  = default;
    MaterialInstancesComponent(MaterialInstancesComponent const&) = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& AlphaMaskedTintId();

    MCNAPI static ::std::string_view const& AmbientOcclusionId();

    MCNAPI static ::std::string_view const& DitheringId();

    MCNAPI static ::std::string_view const& FaceDimmingId();

    MCNAPI static ::std::string_view const& IsotropicId();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::std::string_view const& NameId();

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& RenderMethodId();

    MCNAPI static ::std::string_view const& TextureId();

    MCNAPI static ::std::string_view const& TintMethodId();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_20::BlockDefinition
