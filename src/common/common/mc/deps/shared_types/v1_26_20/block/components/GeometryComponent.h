#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/Constraint.h"
#include "mc/deps/cereal/ContextArea.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::Legacy { struct ExpressionNode; }
namespace cereal { struct ReflectionCtx; }
namespace cereal::internal { struct ConstraintDescription; }
// clang-format on

namespace SharedTypes::v1_26_20::BlockDefinition {

struct GeometryComponent {
public:
    // GeometryComponent inner types declare
    // clang-format off
    class DetailedGeometryConstraint;
    struct NWayVisualRotationStateMapping;
    struct DetailedGeometry;
    // clang-format on

    // GeometryComponent inner types define
    class DetailedGeometryConstraint : public ::cereal::Constraint {
    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ::cereal::internal::ConstraintDescription doDescription(::cereal::ContextArea) const /*override*/;

        virtual ~DetailedGeometryConstraint() /*override*/ = default;
        // NOLINTEND

    public:
        // static variables
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI static ::std::string_view const& ConstraintDescription();
#endif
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

    struct NWayVisualRotationStateMapping {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string mXStateName;
        ::std::string mYStateName;
        ::std::string mZStateName;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        LL_PLATVAL_CA(MCAPI, MCNAPI) NWayVisualRotationStateMapping(::SharedTypes::v1_26_20::BlockDefinition::GeometryComponent::NWayVisualRotationStateMapping const&);

#if !defined(LL_PLAT_A)
        MCAPI ~NWayVisualRotationStateMapping();

        MCFOLD ::SharedTypes::v1_26_20::BlockDefinition::GeometryComponent::NWayVisualRotationStateMapping&
        operator=(::SharedTypes::v1_26_20::BlockDefinition::GeometryComponent::NWayVisualRotationStateMapping const&);

        MCFOLD ::SharedTypes::v1_26_20::BlockDefinition::GeometryComponent::NWayVisualRotationStateMapping&
        operator=(::SharedTypes::v1_26_20::BlockDefinition::GeometryComponent::NWayVisualRotationStateMapping&&);
#endif

        LL_PLATVAL_CA(MCFOLD, MCNAPI)
        bool operator==(
            ::SharedTypes::v1_26_20::BlockDefinition::GeometryComponent::NWayVisualRotationStateMapping const&
        ) const;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        NWayVisualRotationStateMapping& operator=(NWayVisualRotationStateMapping const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        LL_PLATVAL_CA(MCFOLD, MCNAPI)
        void* $constructor(
            ::SharedTypes::v1_26_20::BlockDefinition::GeometryComponent::NWayVisualRotationStateMapping const&
        );
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCFOLD void $destructor();
#endif
        // NOLINTEND
    };

    struct DetailedGeometry {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string                                                    mGeometryName;
        ::std::string                                                    mCullingName;
        ::std::string                                                    mCullingShapeName;
        ::std::optional<::std::string>                                   mCullingLayer;
        ::std::map<::std::string, ::SharedTypes::Legacy::ExpressionNode> mBoneVisibilities;
        ::std::variant<bool, ::std::vector<::std::string>>               mUVsLocked;
        ::std::optional<::SharedTypes::v1_26_20::BlockDefinition::GeometryComponent::NWayVisualRotationStateMapping>
            mNWayVisualRotation;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        LL_PLATVAL_CA(MCAPI, MCNAPI) DetailedGeometry(::SharedTypes::v1_26_20::BlockDefinition::GeometryComponent::DetailedGeometry const&);

#if !defined(LL_PLAT_A)
        MCAPI DetailedGeometry(::SharedTypes::v1_26_20::BlockDefinition::GeometryComponent::DetailedGeometry&&);
#endif

        LL_PLATVAL_CA(MCAPI, MCNAPI) ~DetailedGeometry();

        LL_PLATVAL_CA(MCAPI, MCNAPI)::SharedTypes::v1_26_20::BlockDefinition::GeometryComponent::DetailedGeometry&
        operator=(::SharedTypes::v1_26_20::BlockDefinition::GeometryComponent::DetailedGeometry const&);

        LL_PLATVAL_CA(MCAPI, MCNAPI)::SharedTypes::v1_26_20::BlockDefinition::GeometryComponent::DetailedGeometry&
        operator=(::SharedTypes::v1_26_20::BlockDefinition::GeometryComponent::DetailedGeometry&&);

        LL_PLATVAL_CA(MCAPI, MCNAPI)
        bool operator==(::SharedTypes::v1_26_20::BlockDefinition::GeometryComponent::DetailedGeometry const&) const;
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        LL_PLATVAL_CA(MCAPI, MCNAPI)
        void* $constructor(::SharedTypes::v1_26_20::BlockDefinition::GeometryComponent::DetailedGeometry const&);

#if !defined(LL_PLAT_A)
        MCAPI void* $constructor(::SharedTypes::v1_26_20::BlockDefinition::GeometryComponent::DetailedGeometry&&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<::std::string, ::SharedTypes::v1_26_20::BlockDefinition::GeometryComponent::DetailedGeometry>
        mGeometry;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) ~GeometryComponent();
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
    MCNAPI static ::std::string_view const& BoneVisibilityId();

    MCNAPI static ::std::string_view const& CullingId();

    MCNAPI static ::std::string_view const& CullingLayerId();
#endif

    MCNAPI static ::std::string const& CullingLayerRegex();

    MCNAPI static ::std::string const& CullingShapeNameRegex();

    MCNAPI static ::std::string const& GeoNameDocumentation();

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& IdentifierId();

    MCNAPI static ::std::array<::std::string_view, 3> const& InvalidVanillaGeometryForBoneVis();

    MCNAPI static ::std::string_view const& NWayVisualRotationId();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::std::string_view const& NameId();

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& UVLockId();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_20::BlockDefinition
