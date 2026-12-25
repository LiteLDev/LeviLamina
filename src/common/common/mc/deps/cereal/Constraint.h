#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/ContextArea.h"
#include "mc/deps/cereal/InputConstraintData.h"

// auto generated forward declare list
// clang-format off
namespace cereal { class SerializerContext; }
namespace cereal::internal { struct ConstraintDescription; }
// clang-format on

namespace cereal {

class Constraint {
public:
    // Constraint inner types declare
    // clang-format off
    struct NoValidateValueTag;
    // clang-format on

    // Constraint inner types define
    using Description = ::cereal::internal::ConstraintDescription;

    using TypeInfo = ::entt::type_info;

    struct NoValidateValueTag {};

public:
    // member variables
    // NOLINTBEGIN
    ::cereal::internal::InputConstraintData mInputConstraint;
    ::cereal::ContextArea                   mContextArea;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void doValidate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const = 0;

    virtual ::cereal::internal::ConstraintDescription doDescription(::cereal::ContextArea req) const = 0;

    virtual uint64 doMaxInputLength() const;

    virtual uint64 doMinInputLength() const;

    virtual ~Constraint();

    virtual ::cereal::Constraint const* subConstraint(uint64 index) const;

    virtual ::entt::type_info const& info() const = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::cereal::ContextArea contextArea() const;

    MCNAPI ::cereal::internal::ConstraintDescription description(::cereal::ContextArea req) const;

    MCNAPI uint64 maxInputLength() const;

    MCNAPI void setContextArea(::cereal::ContextArea area);

    MCNAPI void setMaxInputLength(uint64 value);

    MCNAPI void validate(::entt::meta_any const& any, ::cereal::SerializerContext& context) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Constraint() = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI uint64 $doMaxInputLength() const;

    MCNAPI uint64 $doMinInputLength() const;

    MCNAPI ::cereal::Constraint const* $subConstraint(uint64 index) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace cereal
