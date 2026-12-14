#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Core {

class StringConversions {
public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::std::string toUtf8(::std::basic_string_view<wchar_t, ::std::char_traits<wchar_t>> const src);
#endif

    MCNAPI static ::std::string toUtf8(wchar_t const* src, int srcLen);

#if !defined(LL_PLAT_A)
    MCNAPI static int toUtf8(wchar_t const* src, int srcLen, char* dest, int max);
#endif

    MCNAPI static ::std::wstring toWide(char const* src, int srcLen);

#if defined(LL_PLAT_A)
    MCNAPI static ::std::wstring toWide(::std::string_view src);
#endif
    // NOLINTEND
};

} // namespace Core
