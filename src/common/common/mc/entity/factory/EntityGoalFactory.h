#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class EntityContext;
class GoalDefinitionInstanceGroup;
#endif
class HashedString;
class IJsonDefinitionSerializer;
// clang-format on

class EntityGoalFactory {
public:
    // EntityGoalFactory inner types define
#if !defined(LL_PLAT_A)
    using iterator = ::std::_List_iterator<::std::_List_val<
        ::std::_List_simple_types<::std::pair<::HashedString const, ::std::unique_ptr<::IJsonDefinitionSerializer>>>>>;
#endif
#if defined(LL_PLAT_A)
    using iterator = ::std::__hash_map_iterator<::std::__hash_iterator<::std::__hash_node<
        ::std::__hash_value_type<::HashedString, ::std::unique_ptr<::IJsonDefinitionSerializer>>,
        void*>*>>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnka76c35;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::IJsonDefinitionSerializer* tryGetDefinitionSerializer(::std::string const& name);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    EntityGoalFactory& operator=(EntityGoalFactory const&);
    EntityGoalFactory();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void addGoals(::EntityContext& entity, ::GoalDefinitionInstanceGroup const& definitionGroup);
#endif
    // NOLINTEND
};
