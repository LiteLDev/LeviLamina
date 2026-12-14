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

class SequenceContainerConstraint : public ::cereal::ConstraintHandle<::cereal::SequenceContainerConstraint> {
public:
    // member variables
    // NOLINTBEGIN
    ::cereal::internal::MinSizeConstraintData mConstraint;
    ::std::shared_ptr<::cereal::Constraint>   mValueConstraint;
    bool                                      mNoDuplicates;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::cereal::internal::ConstraintDescription doDescription(::cereal::ContextArea req) const /*override*/;

    virtual ::cereal::Constraint const* subConstraint(uint64 index) const /*override*/;

#if !defined(LL_PLAT_A)
    virtual ~SequenceContainerConstraint() /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ~SequenceContainerConstraint() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::cereal::SequenceContainerConstraint& maxSize(uint64 size);

    MCNAPI ::cereal::SequenceContainerConstraint& minSize(uint64 size);

    MCNAPI ::cereal::SequenceContainerConstraint& noDuplicates();

    MCNAPI ::cereal::SequenceContainerConstraint& size(uint64 size);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void validateValue(::entt::meta_sequence_container cont, ::cereal::SerializerContext& context) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SequenceContainerConstraint(::cereal::SequenceContainerConstraint const&) = default;

    SequenceContainerConstraint(::cereal::SequenceContainerConstraint&&) = default;

    ::cereal::SequenceContainerConstraint& operator=(::cereal::SequenceContainerConstraint const&) = default;

    ::cereal::SequenceContainerConstraint& operator=(::cereal::SequenceContainerConstraint&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SequenceContainerConstraint();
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
