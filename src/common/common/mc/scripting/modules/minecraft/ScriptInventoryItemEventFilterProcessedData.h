#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class HashedString;
// clang-format on

namespace ScriptModuleMinecraft::EventFilters {

struct ScriptInventoryItemEventFilterProcessedData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_set<int>           mProcessedAllowedSlots;
    ::std::unordered_set<::std::string> mProcessedExcludeItems;
    ::std::vector<::HashedString>       mProcessedExcludeTags;
    ::std::unordered_set<::std::string> mProcessedIncludeItems;
    ::std::vector<::HashedString>       mProcessedIncludeTags;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptInventoryItemEventFilterProcessedData(
        ::ScriptModuleMinecraft::EventFilters::ScriptInventoryItemEventFilterProcessedData const&
    );

    MCNAPI ~ScriptInventoryItemEventFilterProcessedData();

#if !defined(LL_PLAT_A)
    MCNAPI ::ScriptModuleMinecraft::EventFilters::ScriptInventoryItemEventFilterProcessedData&
    operator=(::ScriptModuleMinecraft::EventFilters::ScriptInventoryItemEventFilterProcessedData const&);
#endif

    MCNAPI ::ScriptModuleMinecraft::EventFilters::ScriptInventoryItemEventFilterProcessedData&
    operator=(::ScriptModuleMinecraft::EventFilters::ScriptInventoryItemEventFilterProcessedData&&);

#if defined(LL_PLAT_A)
    MCNAPI ScriptInventoryItemEventFilterProcessedData(
        ::ScriptModuleMinecraft::EventFilters::ScriptInventoryItemEventFilterProcessedData&&
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ScriptInventoryItemEventFilterProcessedData& operator=(ScriptInventoryItemEventFilterProcessedData const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::ScriptModuleMinecraft::EventFilters::ScriptInventoryItemEventFilterProcessedData const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptModuleMinecraft::EventFilters::ScriptInventoryItemEventFilterProcessedData&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft::EventFilters
