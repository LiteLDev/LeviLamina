#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Core {

class FileOpenMode : public ::ll::IndirectReturn<FileOpenMode> {
public:
    // member variables
    // NOLINTBEGIN
    bool mUnke41fa9 : 1;
    bool mUnk3ec3ca : 1;
    bool mUnk28516f : 1;
    bool mUnke9a14f : 1;
    bool mUnkb031b6 : 1;
    bool mUnkcbf4a7 : 1;
    bool mUnk5ef536 : 1;
    bool mUnk395101 : 1;
    bool mUnk9c4bfd : 1;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI explicit FileOpenMode(int openMode);
#endif

#if defined(LL_PLAT_A)
    MCNAPI char const* cMode();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI wchar_t const* cModeWide();
#endif

#if defined(LL_PLAT_A)
    MCNAPI explicit FileOpenMode(uint openMode);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FileOpenMode() = default;

    explicit FileOpenMode(::std::string_view);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FileOpenMode& operator=(FileOpenMode const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(int openMode);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(uint openMode);
#endif
    // NOLINTEND
};

} // namespace Core
