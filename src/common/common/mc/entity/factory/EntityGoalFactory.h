#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class EntityContext;
class GoalDefinitionInstanceGroup;
#endif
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
    ::std::unordered_map<::HashedString, ::std::unique_ptr<::IJsonDefinitionSerializer>> mDefinitionSerializers;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI)::IJsonDefinitionSerializer* tryGetDefinitionSerializer(::std::string const& name);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void addGoals(::EntityContext& entity, ::GoalDefinitionInstanceGroup const& definitionGroup);
#endif
    // NOLINTEND
};
