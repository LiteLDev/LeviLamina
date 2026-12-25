#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StructurePoolBlockRule;
namespace br::worldgen { struct StructureProcessor; }
// clang-format on

class JigsawStructureBlockRulesRegistry {
public:
    // JigsawStructureBlockRulesRegistry inner types define
    using BlockRulesLookupMap =
        ::std::unordered_map<::std::string, ::std::vector<::std::unique_ptr<::StructurePoolBlockRule>> const*>;

    using BlockRulesRegistryMap = ::std::vector<::std::unique_ptr<
        ::std::vector<::std::unique_ptr<::StructurePoolBlockRule, ::std::default_delete<::StructurePoolBlockRule>>>>>;

#if !defined(LL_PLAT_A)
    using StructureProcessorList =
        ::std::vector<::gsl::not_null<::std::shared_ptr<::br::worldgen::StructureProcessor const>>>;

    using StructureProcessorPtr = ::gsl::not_null<::std::shared_ptr<::br::worldgen::StructureProcessor const>>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::unique_ptr<
        ::std::vector<::std::unique_ptr<::StructurePoolBlockRule, ::std::default_delete<::StructurePoolBlockRule>>>>>
        mBlockRulesRegistry;
    ::std::unordered_map<::std::string, ::std::vector<::std::unique_ptr<::StructurePoolBlockRule>> const*>
        mBlockRuleLookupMap;
    ::std::unordered_map<
        ::std::string,
        ::gsl::not_null<::std::shared_ptr<
            ::std::vector<::gsl::not_null<::std::shared_ptr<::br::worldgen::StructureProcessor const>>> const>>>
        mProcessors;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~JigsawStructureBlockRulesRegistry();

    MCNAPI ::std::optional<::gsl::not_null<::std::shared_ptr<
        ::std::vector<::gsl::not_null<::std::shared_ptr<::br::worldgen::StructureProcessor const>>> const>>>
    get(::std::string_view key) const;

    MCNAPI ::std::vector<::std::unique_ptr<::StructurePoolBlockRule>> const* lookupByName(::std::string name) const;

    MCNAPI void record(
        ::std::string_view                                                                          key,
        ::std::vector<::gsl::not_null<::std::shared_ptr<::br::worldgen::StructureProcessor const>>> processors
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void registerBlockRules(
        ::std::string                                                                                        name,
        ::std::unique_ptr<::std::vector<
            ::std::unique_ptr<::StructurePoolBlockRule, ::std::default_delete<::StructurePoolBlockRule>>>>&& ruleList
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
