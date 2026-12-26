#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_26_20/block/Description.h"
#include "mc/deps/shared_types/v1_26_60/block/BlockComponents.h"

// auto generated forward declare list
// clang-format off
class SemVersionConstant;
namespace SharedTypes::v1_26_20::BlockDefinition { struct DeprecatedDefinitionEvent; }
namespace SharedTypes::v1_26_60::BlockDefinition { struct BlockPermutation; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_60::BlockDefinition {

struct BlockDefinitionDocument {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_26_20::BlockDefinition::Description                     mDescription;
    ::SharedTypes::v1_26_60::BlockDefinition::BlockComponents                 mComponents;
    ::std::vector<::SharedTypes::v1_26_60::BlockDefinition::BlockPermutation> mPermutations;
    ::std::unordered_map<::std::string, ::SharedTypes::v1_26_20::BlockDefinition::DeprecatedDefinitionEvent>
                                 mDeprecatedEventHandlers;
    ::std::vector<::std::string> mOrderedV1CustomComponents;
    // NOLINTEND

public:
    BlockDefinitionDocument() = default;

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI BlockDefinitionDocument(::SharedTypes::v1_26_60::BlockDefinition::BlockDefinitionDocument const&);

    MCNAPI BlockDefinitionDocument(::SharedTypes::v1_26_60::BlockDefinition::BlockDefinitionDocument&&);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~BlockDefinitionDocument();

    MCNAPI ::SharedTypes::v1_26_60::BlockDefinition::BlockDefinitionDocument&
    operator=(::SharedTypes::v1_26_60::BlockDefinition::BlockDefinitionDocument const&);

    MCNAPI ::SharedTypes::v1_26_60::BlockDefinition::BlockDefinitionDocument&
    operator=(::SharedTypes::v1_26_60::BlockDefinition::BlockDefinitionDocument&&);

    MCNAPI bool operator==(::SharedTypes::v1_26_60::BlockDefinition::BlockDefinitionDocument const&) const;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::SemVersionConstant const& VERSION();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_26_60::BlockDefinition::BlockDefinitionDocument const&);

    MCNAPI void* $constructor(::SharedTypes::v1_26_60::BlockDefinition::BlockDefinitionDocument&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_60::BlockDefinition
