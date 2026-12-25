#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/ConstraintHandle.h"
#include "mc/deps/cereal/ContextArea.h"
#include "mc/deps/core/math/Vec3.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace SharedTypes::v1_26_20::BlockDefinition { struct BoundingBoxData; }
namespace cereal { class SerializerContext; }
#endif
namespace cereal::internal { struct ConstraintDescription; }
// clang-format on

namespace SharedTypes::v1_26_20::BlockDefinition {

class SingleBoundingBoxConstraint
: public ::cereal::ConstraintHandle<::SharedTypes::v1_26_20::BlockDefinition::SingleBoundingBoxConstraint> {
public:
    // member variables
    // NOLINTBEGIN
    ::Vec3 mMinBounds;
    ::Vec3 mMaxBounds;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::cereal::internal::ConstraintDescription doDescription(::cereal::ContextArea) const /*override*/;

    virtual ~SingleBoundingBoxConstraint() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_26_20::BlockDefinition::SingleBoundingBoxConstraint& setMaxBounds(::Vec3 const& bounds);

    MCNAPI ::SharedTypes::v1_26_20::BlockDefinition::SingleBoundingBoxConstraint& setMinBounds(::Vec3 const& bounds);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void validateValue(
        ::SharedTypes::v1_26_20::BlockDefinition::BoundingBoxData const& boundingBox,
        ::cereal::SerializerContext&                                     context
    ) const;
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string const& INVALID_BOX_DESCRIPTION();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::cereal::internal::ConstraintDescription $doDescription(::cereal::ContextArea) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_20::BlockDefinition
