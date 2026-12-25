#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/beta/actor/ActorDefinitions.h"
#include "mc/deps/shared_types/v1_26_60/actor/ActorDocument.h"

// auto generated forward declare list
// clang-format off
class SemVersionConstant;
#if defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace SharedTypes::Beta {

struct ActorDocument : public ::SharedTypes::v1_26_60::ActorDocument {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::Beta::ActorDefinitions                                      mDefinitions;
    ::std::unordered_map<::std::string, ::SharedTypes::Beta::ActorDefinitions> mDefinitionGroups;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ActorDocument();

    MCNAPI ActorDocument(::SharedTypes::Beta::ActorDocument const&);
#endif

    MCNAPI ~ActorDocument();

#if !defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::Beta::ActorDocument& operator=(::SharedTypes::Beta::ActorDocument const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx, ::std::set<::std::string> const& activeExperiments);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::SemVersionConstant const& VERSION();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::SharedTypes::Beta::ActorDocument const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::Beta
