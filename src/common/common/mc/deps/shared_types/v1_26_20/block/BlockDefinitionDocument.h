#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_26_20/block/BlockComponents.h"
#include "mc/deps/shared_types/v1_26_20/block/Description.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class SemVersionConstant;
#endif
namespace SharedTypes::v1_26_20::BlockDefinition { struct BlockPermutation; }
namespace SharedTypes::v1_26_20::BlockDefinition { struct DeprecatedDefinitionEvent; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_20::BlockDefinition {

struct BlockDefinitionDocument {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_26_20::BlockDefinition::Description                     mDescription;
    ::SharedTypes::v1_26_20::BlockDefinition::BlockComponents                 mComponents;
    ::std::vector<::SharedTypes::v1_26_20::BlockDefinition::BlockPermutation> mPermutations;
    ::std::unordered_map<::std::string, ::SharedTypes::v1_26_20::BlockDefinition::DeprecatedDefinitionEvent>
                                 mDeprecatedEventHandlers;
    ::std::vector<::std::string> mOrderedV1CustomComponents;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI BlockDefinitionDocument(::SharedTypes::v1_26_20::BlockDefinition::BlockDefinitionDocument const&);

    MCNAPI BlockDefinitionDocument(::SharedTypes::v1_26_20::BlockDefinition::BlockDefinitionDocument&&);

    MCNAPI ~BlockDefinitionDocument();

    MCNAPI ::SharedTypes::v1_26_20::BlockDefinition::BlockDefinitionDocument&
    operator=(::SharedTypes::v1_26_20::BlockDefinition::BlockDefinitionDocument const&);

    MCNAPI ::SharedTypes::v1_26_20::BlockDefinition::BlockDefinitionDocument&
    operator=(::SharedTypes::v1_26_20::BlockDefinition::BlockDefinitionDocument&&);

    MCNAPI bool operator==(::SharedTypes::v1_26_20::BlockDefinition::BlockDefinitionDocument const&) const;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::SemVersionConstant const& VERSION();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_26_20::BlockDefinition::BlockDefinitionDocument const&);

    MCNAPI void* $constructor(::SharedTypes::v1_26_20::BlockDefinition::BlockDefinitionDocument&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_20::BlockDefinition
