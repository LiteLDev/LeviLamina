#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace UI::Resources {

struct ResolvedTextureData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string identifier;
    ::std::string path;
    ::std::string uvSize;
    ::std::string uvScale;
    ::std::string nineSliceSize;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ResolvedTextureData();

#if defined(LL_PLAT_A)
    MCNAPI ResolvedTextureData(::UI::Resources::ResolvedTextureData const&);

    MCNAPI ResolvedTextureData(::UI::Resources::ResolvedTextureData&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ResolvedTextureData& operator=(ResolvedTextureData const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::UI::Resources::ResolvedTextureData const&);

    MCNAPI void* $constructor(::UI::Resources::ResolvedTextureData&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace UI::Resources
