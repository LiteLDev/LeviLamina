#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/Constraint.h"

// auto generated forward declare list
// clang-format off
namespace cereal { class SerializerContext; }
// clang-format on

namespace cereal {

template <typename T0>
class ConstraintHandle : public ::cereal::Constraint {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const /*override*/;

    virtual uint64 doMaxInputLength() const /*override*/;

    virtual uint64 doMinInputLength() const /*override*/;

    virtual ::entt::type_info const& info() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const;

    MCNAPI uint64 $doMaxInputLength() const;

    MCNAPI uint64 $doMinInputLength() const;

    MCNAPI ::entt::type_info const& $info() const;
    // NOLINTEND
};

} // namespace cereal
