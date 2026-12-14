#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class EntityContext;
#endif
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { template <typename T0, typename T1> class JsonSchemaObjectNode; }
#if defined(LL_PLAT_A)
struct VariableMaxAutoStepComponent;
#endif
// clang-format on

class VariableMaxAutoStepDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk31aaa8;
    ::ll::UntypedStorage<4, 4> mUnkb411c2;
    ::ll::UntypedStorage<4, 4> mUnk2404e8;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void initialize(::EntityContext&, ::VariableMaxAutoStepComponent& component) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    VariableMaxAutoStepDefinition& operator=(VariableMaxAutoStepDefinition const&);
    VariableMaxAutoStepDefinition();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void buildSchema(
        ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::VariableMaxAutoStepDefinition>>&
            root
    );
    // NOLINTEND
};
