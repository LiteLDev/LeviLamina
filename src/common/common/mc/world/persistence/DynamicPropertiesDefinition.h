#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/persistence/DynamicPropertyDefinePropertyError.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class ActorDefinition;
#endif
struct DynamicPropertyDefinition;
// clang-format on

class DynamicPropertiesDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::std::string, ::DynamicPropertyDefinition> mDynamicProperties;
    uint64                                                           mCost;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~DynamicPropertiesDefinition();

    MCNAPI bool _canMergeDefinitions(
        ::DynamicPropertiesDefinition const& other,
        ::std::string const&                 identifier,
        uint64                               sizeLimit,
        ::std::string&                       error
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI void clear();
#endif

    MCNAPI ::std::optional<::DynamicPropertyDefinePropertyError>
    defineProperty(::std::string const& identifier, ::DynamicPropertyDefinition definition);

    MCNAPI ::DynamicPropertyDefinition const* tryGetPropertyDefinition(::std::string const& identifier) const;

    MCNAPI ::std::optional<::std::string>
    tryMergeDefinitions(::DynamicPropertiesDefinition const& other, ::std::string const& identifier, uint64 sizeLimit);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void
    clearAll(::std::unordered_map<::std::string, ::std::unique_ptr<::ActorDefinition>> const& definitionList);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
