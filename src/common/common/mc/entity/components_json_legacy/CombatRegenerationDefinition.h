#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/effect/EffectDuration.h"

// auto generated forward declare list
// clang-format off
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { template <typename T0, typename T1> class JsonSchemaObjectNode; }
// clang-format on

class CombatRegenerationDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::EffectDuration mRegenerationDuration;
    bool             mApplyToSelf;
    bool             mApplyToFamily;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void setRegenDuration(int const& duration);

    MCNAPI void setRegenDurationWithInfiniteString(::std::string const& duration);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void buildSchema(
        ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::CombatRegenerationDefinition>>&
            root
    );
    // NOLINTEND
};
