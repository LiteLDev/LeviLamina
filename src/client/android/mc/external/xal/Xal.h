#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/xal/core/ClientOperation.h"
#include "mc/external/xal/core/HeartbeatOperation.h"
#include "mc/external/xal/core/UserSignInState.h"
#include "mc/external/xal/core/UserType.h"

// auto generated forward declare list
// clang-format off
namespace Xal { class RunContext; }
namespace Xal { template <typename T0> class Future; }
namespace Xal { template <typename T0> struct Allocator; }
struct XAsyncBlock;
// clang-format on

namespace Xal {

// functions
// NOLINTBEGIN
MCNAPI int ApiNotInitializedFallback(::XAsyncBlock* async, void* token, char const* identity);

MCNAPI char const* StringFromEnum(::Xal::ClientOperation::Step v);

MCNAPI void* DefaultAlloc(uint64 size, uint);

MCNAPI void DefaultFree(void* pointer, uint);

MCNAPI int InitMemoryHooks();

MCNAPI char const* StringFromEnum(::Xal::HeartbeatOperation::Step v);

MCNAPI char const* StringFromEnum(::Xal::UserSignInState v);

MCNAPI char const* StringFromEnum(::Xal::UserType v);

MCNAPI void BasicAsciiLowercase(::std::basic_string<char, ::std::char_traits<char>, ::Xal::Allocator<char>>& s);

MCNAPI uint64 CStrLength(char const* s);

MCNAPI int CompareStringsCaseInsensitive(
    ::std::basic_string<char, ::std::char_traits<char>, ::Xal::Allocator<char>> const& s1,
    ::std::basic_string<char, ::std::char_traits<char>, ::Xal::Allocator<char>> const& s2
);

MCNAPI ::std::vector<uchar, ::Xal::Allocator<uchar>>
FromBase64(::std::basic_string<char, ::std::char_traits<char>, ::Xal::Allocator<char>> const& input);

MCNAPI ::std::basic_string<char, ::std::char_traits<char>, ::Xal::Allocator<char>>
StringFromUint8Vector(::std::vector<uchar, ::Xal::Allocator<uchar>> const& input);

MCNAPI bool
StringToBool(::std::basic_string<char, ::std::char_traits<char>, ::Xal::Allocator<char>> const& str, bool& res);

MCNAPI bool StringToDouble(char const* begin, char const* end, double& v);

MCNAPI bool
StringToDouble(::std::basic_string<char, ::std::char_traits<char>, ::Xal::Allocator<char>> const& s, double& v);

MCNAPI bool StringToDouble(::std::string_view s, double& v);

MCNAPI bool StringToInt(char const* begin, char const* end, int64& v, int base);

MCNAPI bool
StringToInt(::std::basic_string<char, ::std::char_traits<char>, ::Xal::Allocator<char>> const& s, int64& v, int base);

MCNAPI bool StringToInt(::std::string_view s, int64& v, int base);

MCNAPI bool StringToUint(char const* begin, char const* end, uint64& v, int base);

MCNAPI bool
StringToUint(::std::basic_string<char, ::std::char_traits<char>, ::Xal::Allocator<char>> const& s, uint64& v, int base);

MCNAPI bool StringToUint(::std::string_view s, uint64& v, int base);

MCNAPI ::std::basic_string<char, ::std::char_traits<char>, ::Xal::Allocator<char>>
ToBase64(::std::vector<uchar, ::Xal::Allocator<uchar>> const& input);

MCNAPI ::std::basic_string<char, ::std::char_traits<char>, ::Xal::Allocator<char>>
ToBase64UrlWithoutPadding(::std::basic_string<char, ::std::char_traits<char>, ::Xal::Allocator<char>> const& input);

MCNAPI ::std::basic_string<char, ::std::char_traits<char>, ::Xal::Allocator<char>>
ToBase64UrlWithoutPadding(::std::vector<uchar, ::Xal::Allocator<uchar>> const& input);

MCNAPI uint64 WCStrLength(wchar_t const* s);

MCNAPI ::std::basic_string<char, ::std::char_traits<char>, ::Xal::Allocator<char>> Format(char const* format, ...);

MCNAPI int FilterInternalResults(int r);

MCNAPI char const* ResultToMessage(int r);

MCNAPI ::Xal::Future<void> Delay(::Xal::RunContext&& rc, ::std::chrono::milliseconds delay);
// NOLINTEND

} // namespace Xal
