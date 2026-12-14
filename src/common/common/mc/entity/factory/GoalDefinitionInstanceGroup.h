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
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(72, 56)> mUnk43db74;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(72, 56)> mUnk9fa215;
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

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    GoalDefinitionInstanceGroup& operator=(GoalDefinitionInstanceGroup const&);
    GoalDefinitionInstanceGroup();
#endif
    // NOLINTEND
};
