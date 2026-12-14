#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace RapidJsonDataFixers::Component {

// functions
// NOLINTBEGIN
MCNAPI void applyLambdaToComponentInComponentsSection(
    ::rapidjson::GenericValue<::rapidjson::UTF8<char>, ::rapidjson::MemoryPoolAllocator<::rapidjson::CrtAllocator>>&
                                                                                               parent,
    ::std::string const&                                                                       componentName,
    ::std::function<void(::rapidjson::GenericMemberIterator<
                         0,
                         ::rapidjson::UTF8<char>,
                         ::rapidjson::MemoryPoolAllocator<::rapidjson::CrtAllocator>>)> const& callback
);

#if !defined(LL_PLAT_C)
MCNAPI void removeComponentInComponentsSection(
    ::rapidjson::GenericValue<::rapidjson::UTF8<char>, ::rapidjson::MemoryPoolAllocator<::rapidjson::CrtAllocator>>&
                         parent,
    ::std::string const& componentName,
    bool const           contentErrorOnRemoval,
    ::std::string const& errorMessage
);
#endif

#if defined(LL_PLAT_C)
MCNAPI void removeComponentInComponentsSection(
    ::rapidjson::GenericValue<::rapidjson::UTF8<char>, ::rapidjson::MemoryPoolAllocator<::rapidjson::CrtAllocator>>&
                         parent,
    ::std::string const& componentName,
    bool                 contentErrorOnRemoval,
    ::std::string const& errorMessage
);
#endif
// NOLINTEND

} // namespace RapidJsonDataFixers::Component
