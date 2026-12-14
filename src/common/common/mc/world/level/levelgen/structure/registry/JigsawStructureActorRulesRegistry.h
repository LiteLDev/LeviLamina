#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StructurePoolActorRule;
// clang-format on

class JigsawStructureActorRulesRegistry {
public:
    // JigsawStructureActorRulesRegistry inner types define
    using ActorRulesLookupMap =
        ::std::unordered_map<::std::string, ::std::vector<::std::unique_ptr<::StructurePoolActorRule>> const*>;

    using ActorRulesRegistryMap = ::std::vector<::std::unique_ptr<
        ::std::vector<::std::unique_ptr<::StructurePoolActorRule, ::std::default_delete<::StructurePoolActorRule>>>>>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::unique_ptr<
        ::std::vector<::std::unique_ptr<::StructurePoolActorRule, ::std::default_delete<::StructurePoolActorRule>>>>>
        mActorRulesRegistry;
    ::std::unordered_map<::std::string, ::std::vector<::std::unique_ptr<::StructurePoolActorRule>> const*>
        mActorRuleLookupMap;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~JigsawStructureActorRulesRegistry();

    MCNAPI ::std::vector<::std::unique_ptr<::StructurePoolActorRule>> const* lookupByName(::std::string name) const;

    MCNAPI void registerActorRules(
        ::std::string                                                                                        name,
        ::std::unique_ptr<::std::vector<
            ::std::unique_ptr<::StructurePoolActorRule, ::std::default_delete<::StructurePoolActorRule>>>>&& ruleList
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
