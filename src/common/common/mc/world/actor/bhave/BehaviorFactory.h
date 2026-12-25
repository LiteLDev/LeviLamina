#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BehaviorDefinition;
class BehaviorNode;
class BehaviorTreeDefinitionPtr;
namespace Json { class Value; }
// clang-format on

class BehaviorFactory {
public:
    // BehaviorFactory inner types define
    using DefinitionCreator = ::std::function<::std::unique_ptr<::BehaviorDefinition>()>;

    using NodeCreator = ::std::function<::std::unique_ptr<::BehaviorNode>()>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<
        ::std::string,
        ::std::pair<
            ::std::function<::std::unique_ptr<::BehaviorDefinition>()>,
            ::std::function<::std::unique_ptr<::BehaviorNode>()>>>
        mFactoryPairs;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BehaviorFactory();
#endif

    MCNAPI void _initNodes();

    MCNAPI ::std::unique_ptr<::BehaviorDefinition>
    loadNodeDefinition(::std::string const& name, ::Json::Value root, ::BehaviorTreeDefinitionPtr& ptr) const;

    MCNAPI void registerNodePair(
        ::std::string const&                                       id,
        ::std::function<::std::unique_ptr<::BehaviorDefinition>()> definitionCreator,
        ::std::function<::std::unique_ptr<::BehaviorNode>()>       nodeCreator
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BehaviorFactory() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
