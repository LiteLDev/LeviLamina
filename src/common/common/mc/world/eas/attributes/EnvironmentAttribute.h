#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/eas/attributes/IEnvironmentAttribute.h"
#include "mc/world/eas/attributes/modifiers/BoolAttributeOperation.h"
#include "mc/world/eas/attributes/modifiers/ColorAttributeOperation.h"
#include "mc/world/eas/attributes/modifiers/FloatAttributeOperation.h"

// auto generated forward declare list
// clang-format off
namespace EAS { class BoolModifier; }
namespace EAS { class ColorModifier; }
namespace EAS { class FloatConstraint; }
namespace EAS { class FloatModifier; }
namespace EAS { template <typename T0> class NoConstraint; }
namespace mce { class Color; }
// clang-format on

namespace EAS {

template <typename T0, typename T1, typename T2>
class EnvironmentAttribute {};

template <>
class EnvironmentAttribute<bool, ::EAS::BoolModifier, ::EAS::NoConstraint<bool>> : public ::EAS::IEnvironmentAttribute {
public:
    // EnvironmentAttribute<bool, EAS::BoolModifier, EAS::NoConstraint<bool>> inner types define
#if !defined(LL_PLAT_A)
    using ConstraintType = ::EAS::NoConstraint<bool>;
#endif

    using Operation = ::EAS::BoolAttributeOperation;

    using ValueType = bool;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk3da967;
    ::ll::UntypedStorage<4, 4> mUnk3f3e05;
    ::ll::UntypedStorage<1, 2> mUnk6c9fab;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void sanitize() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EnvironmentAttribute() = default;

    EnvironmentAttribute(bool, ::std::optional<::EAS::NoConstraint<bool>>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EnvironmentAttribute& operator=(EnvironmentAttribute const&);
    EnvironmentAttribute(EnvironmentAttribute const&);
    // NOLINTEND
};

template <>
class EnvironmentAttribute<::mce::Color, ::EAS::ColorModifier, ::EAS::NoConstraint<::mce::Color>>
: public ::EAS::IEnvironmentAttribute {
public:
    // EnvironmentAttribute<mce::Color, EAS::ColorModifier, EAS::NoConstraint<mce::Color>> inner types define
#if !defined(LL_PLAT_A)
    using ConstraintType = ::EAS::NoConstraint<::mce::Color>;
#endif

    using Operation = ::EAS::ColorAttributeOperation;

    using ValueType = ::mce::Color;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 16> mUnk3da967;
    ::ll::UntypedStorage<4, 4>  mUnk3f3e05;
    ::ll::UntypedStorage<1, 2>  mUnk6c9fab;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void sanitize() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EnvironmentAttribute() = default;

    EnvironmentAttribute(::mce::Color, ::std::optional<::EAS::NoConstraint<::mce::Color>>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EnvironmentAttribute& operator=(EnvironmentAttribute const&);
    EnvironmentAttribute(EnvironmentAttribute const&);
    // NOLINTEND
};

template <>
class EnvironmentAttribute<float, ::EAS::FloatModifier, ::EAS::FloatConstraint> : public ::EAS::IEnvironmentAttribute {
public:
    // EnvironmentAttribute<float32_t, EAS::FloatModifier, EAS::FloatConstraint> inner types define
#if !defined(LL_PLAT_A)
    using ConstraintType = ::EAS::FloatConstraint;
#endif

    using Operation = ::EAS::FloatAttributeOperation;

    using ValueType = float;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk3da967;
    ::ll::UntypedStorage<4, 4>  mUnk3f3e05;
    ::ll::UntypedStorage<4, 12> mUnk6c9fab;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void sanitize() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EnvironmentAttribute() = default;

    EnvironmentAttribute(float, ::std::optional<::EAS::FloatConstraint>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EnvironmentAttribute& operator=(EnvironmentAttribute const&);
    EnvironmentAttribute(EnvironmentAttribute const&);
    // NOLINTEND
};

} // namespace EAS
