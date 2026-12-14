#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"

// auto generated forward declare list
// clang-format off
class ItemRegistryRef;
struct TrimPattern;
// clang-format on

class TrimPatternRegistry {
public:
    // TrimPatternRegistry inner types define
    using PatternIdMapToTemplateItemId = ::std::unordered_map<::HashedString, ::HashedString>;

    using TemplateItemIdToPatternIdMap = ::std::unordered_map<::HashedString, ::HashedString>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::HashedString, ::HashedString> mTemplateItemToPatternIdMap;
    ::std::unordered_map<::HashedString, ::HashedString> mPatternIdToTemplateItemMap;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool doesPatternExist(::HashedString const& patternId) const;

    MCNAPI ::std::vector<::TrimPattern> getAllEntries() const;

#if !defined(LL_PLAT_S)
    MCNAPI ::HashedString const& getItemIdByPattern(::HashedString const& patternId) const;
#endif

    MCNAPI ::std::optional<::HashedString> getPatternIdByItem(::HashedString const& itemId) const;

#if !defined(LL_PLAT_S)
    MCNAPI void initializeFromTrimPatterns(::std::vector<::TrimPattern> const& patterns);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void initializeServer(::ItemRegistryRef itemRegistry);

#if defined(LL_PLAT_A)
    MCNAPI ~TrimPatternRegistry();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
