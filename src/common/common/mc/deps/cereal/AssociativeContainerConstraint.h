#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/ConstraintHandle.h"
#include "mc/deps/cereal/ContextArea.h"
#include "mc/deps/cereal/MinSizeConstraintData.h"

// auto generated forward declare list
// clang-format off
namespace cereal { class Constraint; }
#if !defined(LL_PLAT_A)
namespace cereal { class SerializerContext; }
#endif
namespace cereal::internal { struct ConstraintDescription; }
// clang-format on

namespace cereal {

class AssociativeContainerConstraint : public ::cereal::ConstraintHandle<::cereal::AssociativeContainerConstraint> {
public:
    // member variables
    // NOLINTBEGIN
    ::cereal::internal::MinSizeConstraintData mConstraint;
    ::std::shared_ptr<::cereal::Constraint>   mKeyConstraint;
    ::std::shared_ptr<::cereal::Constraint>   mValueConstraint;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::cereal::internal::ConstraintDescription doDescription(::cereal::ContextArea req) const /*override*/;

    virtual ::cereal::Constraint const* subConstraint(uint64 index) const /*override*/;

    virtual ~AssociativeContainerConstraint() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::cereal::AssociativeContainerConstraint& maxSize(uint64 size);

    MCNAPI ::cereal::AssociativeContainerConstraint& minSize(uint64 size);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void validateValue(::entt::meta_associative_container cont, ::cereal::SerializerContext& context) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AssociativeContainerConstraint() = default;

    AssociativeContainerConstraint(::cereal::AssociativeContainerConstraint const&) = default;

    AssociativeContainerConstraint(::cereal::AssociativeContainerConstraint&&) = default;

    ::cereal::AssociativeContainerConstraint& operator=(::cereal::AssociativeContainerConstraint const&) = default;

    ::cereal::AssociativeContainerConstraint& operator=(::cereal::AssociativeContainerConstraint&&) = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::cereal::internal::ConstraintDescription $doDescription(::cereal::ContextArea req) const;

    MCNAPI ::cereal::Constraint const* $subConstraint(uint64 index) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace cereal
