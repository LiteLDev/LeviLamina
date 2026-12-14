#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_21_130/actor/brain/InternalAccessMapDefinition.h"
#include "mc/deps/shared_types/v1_21_130/actor/brain/MemoryDefinition.h"
#include "mc/deps/shared_types/v1_21_130/actor/brain/MemoryDefinitionEquality.h"
#include "mc/deps/shared_types/v1_21_130/actor/brain/MemoryDefinitionHash.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_21_130::Brain {

struct BrainDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_set<
        ::SharedTypes::v1_21_130::Brain::MemoryDefinition,
        ::SharedTypes::v1_21_130::Brain::MemoryDefinitionHash,
        ::SharedTypes::v1_21_130::Brain::MemoryDefinitionEquality>
                                                                                  mMemories;
    ::std::optional<::SharedTypes::v1_21_130::Brain::InternalAccessMapDefinition> mInternalAccessMap;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~BrainDefinition();

#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::SharedTypes::v1_21_130::Brain::BrainDefinition const&) const;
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
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_130::Brain
