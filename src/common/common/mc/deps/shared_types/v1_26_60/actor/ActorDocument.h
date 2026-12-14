#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/schema/dynamic/DynamicValue.h"
#include "mc/deps/shared_types/v1_21_130/actor/brain/BrainDefinition.h"
#include "mc/deps/shared_types/v1_26_60/actor/ActorDefinitions.h"

// auto generated forward declare list
// clang-format off
class SemVersionConstant;
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_60 {

struct ActorDocument {
public:
    // member variables
    // NOLINTBEGIN
    ::cereal::DynamicValue                                                         mDescription;
    ::std::optional<::SharedTypes::v1_21_130::Brain::BrainDefinition>              mBrainDefinition;
    ::SharedTypes::v1_26_60::ActorDefinitions                                      mDefinitions;
    ::std::unordered_map<::std::string, ::SharedTypes::v1_26_60::ActorDefinitions> mDefinitionGroups;
    ::cereal::DynamicValue                                                         mEvents;
    ::cereal::DynamicValue                                                         mUpgrades;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ActorDocument(::SharedTypes::v1_26_60::ActorDocument const&);

    MCNAPI ~ActorDocument();

    MCNAPI ::SharedTypes::v1_26_60::ActorDocument& operator=(::SharedTypes::v1_26_60::ActorDocument const&);

    MCNAPI ::SharedTypes::v1_26_60::ActorDocument& operator=(::SharedTypes::v1_26_60::ActorDocument&&);

    MCNAPI bool operator==(::SharedTypes::v1_26_60::ActorDocument const&) const;

#if defined(LL_PLAT_A)
    MCNAPI ActorDocument(::SharedTypes::v1_26_60::ActorDocument&&);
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
    MCNAPI void* $constructor(::SharedTypes::v1_26_60::ActorDocument const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_26_60::ActorDocument&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_60
