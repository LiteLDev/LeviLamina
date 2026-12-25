#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace catalog { struct SearchInfo; }
struct LinksToStyle;
// clang-format on

struct SearchLayoutRequestEntry {
public:
    // member variables
    // NOLINTBEGIN
    ::LinksToStyle const&        mLinksToStyle;
    ::catalog::SearchInfo const& mSearchInfo;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    SearchLayoutRequestEntry& operator=(SearchLayoutRequestEntry const&);
    SearchLayoutRequestEntry();
#endif
    // NOLINTEND
};
