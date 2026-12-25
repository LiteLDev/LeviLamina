#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_20::BlockDefinition {

struct TransformationComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::Vec3 mTranslation;
    ::Vec3 mScale;
    ::Vec3 mScalePivot;
    ::Vec3 mRotation;
    ::Vec3 mRotationPivot;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(LL_PLATVAL_SC(MCAPI, MCFOLD), MCNAPI)
    bool operator==(::SharedTypes::v1_26_20::BlockDefinition::TransformationComponent const&) const;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::std::string_view const& NameId();

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& RotationId();

    MCNAPI static ::std::string_view const& RotationPivotId();

    MCNAPI static ::std::string_view const& ScaleId();

    MCNAPI static ::std::string_view const& ScalePivotId();

    MCNAPI static ::std::string_view const& TranslationId();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_20::BlockDefinition
