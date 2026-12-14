#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/absl/OnDeadlockCycle.h"
#if defined(LL_PLAT_A)
#include "mc/external/absl/chars_format.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace absl { class AlphaNum; }
namespace absl { class Duration; }
namespace absl { class Time; }
namespace absl { class TimeZone; }
#endif
#if !defined(LL_PLAT_A)
namespace absl { struct ExpDigits; }
#endif
namespace absl { struct MuHowS; }
namespace absl { struct SynchEvent; }
#if defined(LL_PLAT_A)
namespace absl { struct TimeConversion; }
namespace absl { struct from_chars_result; }
struct timespec;
struct timeval;
struct tm;
#endif
// clang-format on

namespace absl {

// functions
// NOLINTBEGIN
MCNAPI ::std::string Base64Escape(::std::string_view src);

MCNAPI bool Base64Unescape(::std::string_view src, ::std::string* dest);

MCNAPI bool EqualsIgnoreCase(::std::string_view piece1, ::std::string_view piece2);

MCNAPI bool StartsWithIgnoreCase(::std::string_view text, ::std::string_view prefix);

#if !defined(LL_PLAT_A)
MCNAPI ::std::pair<uint64, uint64> PowFive(uint64 num, int expfive);

MCNAPI ::absl::ExpDigits SplitToSix(double const value);
#endif

#if defined(LL_PLAT_A)
MCNAPI int DefaultStackUnwinder(void** pcs, int* sizes, int depth, int skip, void const* uc, int* min_dropped_frames);

MCNAPI int GetStackTrace(void** result, int max_depth, int skip_count);

MCNAPI int
GetStackTraceWithContext(void** result, int max_depth, int skip_count, void const* uc, int* min_dropped_frames);

MCNAPI void SetStackUnwinder(int (*w)(void**, int*, int, int, void const*, int*));

MCNAPI void AsciiStrToLower(::std::string* s);

MCNAPI void AsciiStrToUpper(::std::string* s);

MCNAPI void RemoveExtraAsciiWhitespace(::std::string* str);

MCNAPI ::absl::from_chars_result
from_chars(char const* first, char const* last, float& value, ::absl::chars_format fmt);

MCNAPI ::absl::from_chars_result
from_chars(char const* first, char const* last, double& value, ::absl::chars_format fmt);

MCNAPI void Base64Escape(::std::string_view src, ::std::string* dest);

MCNAPI ::std::string BytesToHexString(::std::string_view from);

MCNAPI ::std::string CEscape(::std::string_view src);

MCNAPI ::std::string CHexEscape(::std::string_view src);

MCNAPI bool CUnescape(::std::string_view source, ::std::string* dest, ::std::string* error);

MCNAPI ::std::string HexStringToBytes(::std::string_view from);

MCNAPI bool HexStringToBytes(::std::string_view hex, ::std::string* bytes);

MCNAPI ::std::string Utf8SafeCEscape(::std::string_view src);

MCNAPI ::std::string Utf8SafeCHexEscape(::std::string_view src);

MCNAPI ::std::string WebSafeBase64Escape(::std::string_view src);

MCNAPI void WebSafeBase64Escape(::std::string_view src, ::std::string* dest);

MCNAPI bool WebSafeBase64Unescape(::std::string_view src, ::std::string* dest);

MCNAPI bool EndsWithIgnoreCase(::std::string_view text, ::std::string_view suffix);

MCNAPI ::std::string_view FindLongestCommonPrefix(::std::string_view a, ::std::string_view b);

MCNAPI ::std::string_view FindLongestCommonSuffix(::std::string_view a, ::std::string_view b);

MCNAPI bool StrContainsIgnoreCase(::std::string_view haystack, char needle);

MCNAPI bool StrContainsIgnoreCase(::std::string_view haystack, ::std::string_view needle);

MCNAPI ::std::pair<uint64, uint64> PowFive(uint64 num, int expfive);

MCNAPI bool SimpleAtob(::std::string_view str, bool* out);

MCNAPI bool SimpleAtod(::std::string_view str, double* out);

MCNAPI bool SimpleAtof(::std::string_view str, float* out);

MCNAPI void StrAppend(::std::string* dest, ::absl::AlphaNum const& a);

MCNAPI void StrAppend(::std::string* dest, ::absl::AlphaNum const& a, ::absl::AlphaNum const& b);

MCNAPI void
StrAppend(::std::string* dest, ::absl::AlphaNum const& a, ::absl::AlphaNum const& b, ::absl::AlphaNum const& c);

MCNAPI void StrAppend(
    ::std::string*          dest,
    ::absl::AlphaNum const& a,
    ::absl::AlphaNum const& b,
    ::absl::AlphaNum const& c,
    ::absl::AlphaNum const& d
);

MCNAPI ::std::string StrCat(::absl::AlphaNum const& a, ::absl::AlphaNum const& b);

MCNAPI ::std::string StrCat(::absl::AlphaNum const& a, ::absl::AlphaNum const& b, ::absl::AlphaNum const& c);

MCNAPI ::std::string
StrCat(::absl::AlphaNum const& a, ::absl::AlphaNum const& b, ::absl::AlphaNum const& c, ::absl::AlphaNum const& d);

MCNAPI void CheckForMutexCorruption(int64 v, char const* label);

MCNAPI bool Dereference(void* arg);

MCNAPI void EnableMutexInvariantDebugging(bool enabled);

MCNAPI ::absl::SynchEvent* EnsureSynchEvent(::std::atomic<int64>* addr, char const* name, int64 bits, int64 lockbit);

MCNAPI ::absl::SynchEvent* GetSynchEvent(void const* addr);

MCNAPI void PostSynchEvent(void* obj, int ev);

MCNAPI void RegisterCondVarTracer(void (*fn)(char const*, void const*));

MCNAPI void RegisterMutexProfiler(void (*fn)(int64));

MCNAPI void RegisterMutexTracer(void (*fn)(char const*, void const*, int64));

MCNAPI void SetMutexDeadlockDetectionMode(::absl::OnDeadlockCycle mode);

MCNAPI int64 GetCurrentTimeNanos();

MCNAPI ::absl::Time Now();

MCNAPI bool AbslParseFlag(::std::string_view text, ::absl::Duration* dst, ::std::string*);

MCNAPI ::std::string AbslUnparseFlag(::absl::Duration d);

MCNAPI ::absl::Duration Ceil(::absl::Duration const d, ::absl::Duration const unit);

MCNAPI ::absl::Duration DurationFromTimespec(::timespec ts);

MCNAPI ::absl::Duration DurationFromTimeval(::timeval tv);

MCNAPI double FDivDuration(::absl::Duration num, ::absl::Duration den);

MCNAPI ::absl::Duration Floor(::absl::Duration const d, ::absl::Duration const unit);

MCNAPI ::std::string FormatDuration(::absl::Duration d);

MCNAPI int64 IDivDuration(::absl::Duration num, ::absl::Duration den, ::absl::Duration* rem);

MCNAPI bool ParseDuration(::std::string_view dur_sv, ::absl::Duration* d);

MCNAPI bool ParseFlag(::std::string const& text, ::absl::Duration* dst, ::std::string*);

MCNAPI ::std::chrono::duration<int64, ::std::ratio<3600, 1>> ToChronoHours(::absl::Duration d);

MCNAPI ::std::chrono::microseconds ToChronoMicroseconds(::absl::Duration d);

MCNAPI ::std::chrono::milliseconds ToChronoMilliseconds(::absl::Duration d);

MCNAPI ::std::chrono::duration<int64, ::std::ratio<60, 1>> ToChronoMinutes(::absl::Duration d);

MCNAPI ::std::chrono::nanoseconds ToChronoNanoseconds(::absl::Duration d);

MCNAPI ::std::chrono::seconds ToChronoSeconds(::absl::Duration d);

MCNAPI double ToDoubleHours(::absl::Duration d);

MCNAPI double ToDoubleMicroseconds(::absl::Duration d);

MCNAPI double ToDoubleMilliseconds(::absl::Duration d);

MCNAPI double ToDoubleMinutes(::absl::Duration d);

MCNAPI double ToDoubleNanoseconds(::absl::Duration d);

MCNAPI double ToDoubleSeconds(::absl::Duration d);

MCNAPI ::timespec ToTimespec(::absl::Duration d);

MCNAPI ::timeval ToTimeval(::absl::Duration d);

MCNAPI ::absl::Duration Trunc(::absl::Duration d, ::absl::Duration unit);

MCNAPI ::std::string UnparseFlag(::absl::Duration d);

MCNAPI ::absl::TimeConversion
ConvertDateTime(int64 year, int mon, int day, int hour, int min, int sec, ::absl::TimeZone tz);

MCNAPI ::absl::Time
FromChrono(::std::chrono::time_point<::std::chrono::system_clock, ::std::chrono::microseconds> const& tp);

MCNAPI ::absl::Time FromTM(::tm const& tm, ::absl::TimeZone tz);

MCNAPI ::absl::Time FromUDate(double udate);

MCNAPI ::absl::Time FromUniversal(int64 universal);

MCNAPI ::absl::Time TimeFromTimespec(::timespec ts);

MCNAPI ::absl::Time TimeFromTimeval(::timeval tv);

MCNAPI ::std::chrono::time_point<::std::chrono::system_clock, ::std::chrono::microseconds> ToChronoTime(::absl::Time t);

MCNAPI ::tm ToTM(::absl::Time t, ::absl::TimeZone tz);

MCNAPI int64 ToTimeT(::absl::Time t);

MCNAPI ::timespec ToTimespec(::absl::Time t);

MCNAPI ::timeval ToTimeval(::absl::Time t);

MCNAPI double ToUDate(::absl::Time t);

MCNAPI int64 ToUniversal(::absl::Time t);

MCNAPI int64 ToUnixMicros(::absl::Time t);

MCNAPI int64 ToUnixMillis(::absl::Time t);

MCNAPI int64 ToUnixNanos(::absl::Time t);

MCNAPI int64 ToUnixSeconds(::absl::Time t);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::std::atomic<int (*)(void**, int*, int, int, void const*, int*)>& custom();

MCNAPI ::std::array<schar, 256>& kAsciiToInt();

MCNAPI ::std::array<uchar, 256>& kCEscapedLen();

MCNAPI ::std::array<uint, 256>& kCEscapedLittleEndianUint32Array();

MCNAPI ::absl::MuHowS const* const& kExclusive();

MCNAPI ::absl::MuHowS& kExclusiveS();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::absl::MuHowS const& kExclusiveS();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::std::array<char, 256>& kHexValueLenient();

MCNAPI ::std::array<schar, 256>& kHexValueStrict();

MCNAPI ::std::add_lvalue_reference_t<uint64 const[651]> kPower10MantissaHighTable();

MCNAPI ::std::add_lvalue_reference_t<uint64 const[651]> kPower10MantissaLowTable();

MCNAPI ::absl::MuHowS const* const& kShared();

MCNAPI ::absl::MuHowS& kSharedS();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::absl::MuHowS const& kSharedS();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::std::array<schar, 256>& kUnBase64();

MCNAPI ::std::array<schar, 256>& kUnWebSafeBase64();

MCNAPI void*& process();

MCNAPI ::std::atomic<bool>& synch_check_invariants();

MCNAPI ::std::atomic<::absl::OnDeadlockCycle>& synch_deadlock_detection();
#endif

MCNAPI ::std::add_lvalue_reference_t<::absl::SynchEvent* [1031]> synch_event();
// NOLINTEND

} // namespace absl
