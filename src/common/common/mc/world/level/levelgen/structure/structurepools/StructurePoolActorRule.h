#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IStructurePoolActorPredicate;
// clang-format on

class StructurePoolActorRule {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::IStructurePoolActorPredicate> const mSourcePredicate;
    ::std::string const                                     mResultActor;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI StructurePoolActorRule(
        ::std::unique_ptr<::IStructurePoolActorPredicate>&& sourceActorPredicate,
        ::std::string                                       resultActor
    );

    MCNAPI ~StructurePoolActorRule();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    StructurePoolActorRule(
        ::std::unique_ptr<::IStructurePoolActorPredicate>&& sourceActorPredicate,
        ::std::string                                       resultActor
    );

    ~StructurePoolActorRule() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StructurePoolActorRule();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void*
    $constructor(::std::unique_ptr<::IStructurePoolActorPredicate>&& sourceActorPredicate, ::std::string resultActor);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
