#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/CaseInsensitiveCompare.h"
#include "mc/util/CaseInsensitiveHash.h"

namespace ScriptModuleMinecraft::ScriptSoundDefinitionRegistryInternal {

struct PreparedFilter {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<float> mMinDuration;
    ::std::optional<float> mMaxDuration;
    ::std::optional<::std::unordered_set<::std::string, ::Util::CaseInsensitiveHash, ::Util::CaseInsensitiveCompare>>
        mGenres;
    ::std::optional<::std::unordered_set<::std::string, ::Util::CaseInsensitiveHash, ::Util::CaseInsensitiveCompare>>
        mMoods;
    ::std::optional<::std::unordered_set<::std::string, ::Util::CaseInsensitiveHash, ::Util::CaseInsensitiveCompare>>
        mArtists;
    ::std::optional<::std::unordered_set<::std::string, ::Util::CaseInsensitiveHash, ::Util::CaseInsensitiveCompare>>
        mTitles;
    ::std::optional<::std::vector<::std::pair<
        ::std::string,
        ::std::unordered_set<::std::string, ::Util::CaseInsensitiveHash, ::Util::CaseInsensitiveCompare>>>>
        mTags;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~PreparedFilter();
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

} // namespace ScriptModuleMinecraft::ScriptSoundDefinitionRegistryInternal
