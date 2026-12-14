#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/schema/dynamic/DynamicValue.h"
#include "mc/deps/shared_types/legacy/actor/ActorDefinitions.h"

// auto generated forward declare list
// clang-format off
class SemVersionConstant;
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::Legacy {

struct ActorDocumentCorrected {
public:
    // member variables
    // NOLINTBEGIN
    ::cereal::DynamicValue                                                       mDescription;
    ::SharedTypes::Legacy::ActorDefinitions                                      mDefinitions;
    ::std::unordered_map<::std::string, ::SharedTypes::Legacy::ActorDefinitions> mDefinitionGroups;
    ::cereal::DynamicValue                                                       mEvents;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ActorDocumentCorrected(::SharedTypes::Legacy::ActorDocumentCorrected const&);

    MCNAPI ~ActorDocumentCorrected();

    MCNAPI ::SharedTypes::Legacy::ActorDocumentCorrected&
    operator=(::SharedTypes::Legacy::ActorDocumentCorrected const&);

#if defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::Legacy::ActorDocumentCorrected& operator=(::SharedTypes::Legacy::ActorDocumentCorrected&&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::SemVersionConstant const& VERSION();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::Legacy::ActorDocumentCorrected const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::Legacy
