#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { template <typename T0, typename T1> class JsonSchemaObjectNode; }
struct LeashableToComponent;
// clang-format on

class LeashableToDefinition : public ::ll::IndirectReturn<LeashableToDefinition> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk9978b7;
    ::ll::UntypedStorage<1, 1> mUnkbb08c4;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void initialize(::EntityContext&, ::LeashableToComponent& component) const;
#endif

    MCNAPI void uninitialize(::EntityContext& entity, ::LeashableToComponent&) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    LeashableToDefinition& operator=(LeashableToDefinition const&);
    LeashableToDefinition();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void buildSchema(
        ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::LeashableToDefinition>>& root
    );
    // NOLINTEND
};
