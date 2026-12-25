#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IDefinitionInstance;
struct GoalId;
// clang-format on

class GoalDefinitionInstanceGroup {
public:
    // GoalDefinitionInstanceGroup inner types define
    using DefinitionId = ::GoalId;

public:
    // member variables
    // NOLINTBEGIN
    ::entt::dense_map<ushort, ::std::shared_ptr<::IDefinitionInstance>>   mUniqueDefinitionMap;
    ::entt::dense_map<::GoalId, ::std::shared_ptr<::IDefinitionInstance>> mGenericDefinitionMap;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void add(::GoalId const& id, ::std::shared_ptr<::IDefinitionInstance> const& definition);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void addUnique(::std::shared_ptr<::IDefinitionInstance> const& definition);
#endif

    MCNAPI void combine(::GoalDefinitionInstanceGroup const& other);

    MCNAPI bool contains(::GoalDefinitionInstanceGroup const& other) const;

#if defined(LL_PLAT_A)
    MCNAPI bool isEmpty() const;
#endif

    MCNAPI bool overlaps(::GoalDefinitionInstanceGroup const& other) const;

    MCNAPI void remove(::GoalId const& id, ::std::shared_ptr<::IDefinitionInstance> const& definition);

#if defined(LL_PLAT_A)
    MCNAPI void subtract(::GoalDefinitionInstanceGroup const& other);
#endif
    // NOLINTEND
};
