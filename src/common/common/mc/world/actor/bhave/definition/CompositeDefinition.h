#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/bhave/definition/BehaviorDefinition.h"

// auto generated forward declare list
// clang-format off
class BehaviorFactory;
class BehaviorTreeDefinitionPtr;
namespace Json { class Value; }
// clang-format on

class CompositeDefinition : public ::BehaviorDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::unique_ptr<::BehaviorDefinition>> mChildren;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CompositeDefinition() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::BehaviorDefinition const* get(uint64 index) const;

    MCNAPI uint64 getCount() const;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _compositeLoadChildrenBehaviors(
        ::Json::Value                                           value,
        ::std::vector<::std::unique_ptr<::BehaviorDefinition>>& childList,
        ::BehaviorFactory const&                                factory,
        ::BehaviorTreeDefinitionPtr                             ptr
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
