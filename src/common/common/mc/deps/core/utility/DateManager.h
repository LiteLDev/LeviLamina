#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, typename T1> class Result; }
#if !defined(LL_PLAT_S)
struct ScheduledCallback;
#endif
struct tm;
// clang-format on

class DateManager : public ::Bedrock::EnableNonOwnerReferences {
public:
    // DateManager inner types define
    enum class TimeZoneType : int {
        UTC   = 0,
        Local = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                                       mUnka52059;
    ::ll::UntypedStorage<8, 8>                                       mUnka25ee2;
    ::ll::UntypedStorage<8, 8>                                       mUnk6da9eb;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk4d88da;
    ::ll::UntypedStorage<8, 32>                                      mUnk46cd20;
    ::ll::UntypedStorage<1, 1>                                       mUnk79feed;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~DateManager() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~DateManager() /*override*/;
#endif

    virtual int64 _getUnixTime();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI DateManager();

    MCNAPI void _sendScheduledCallbacks();
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::tm getDateTime(::DateManager::TimeZoneType const returnType) const;

    MCNAPI int64 getTime() const;

    MCNAPI bool isBetweenDates(::std::string const& start, ::std::string const& end) const;

    MCNAPI bool isInFuture(::std::string const& strTime) const;

    MCNAPI bool isInPast(::std::string const& strTime) const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void registerScheduledCallback(::ScheduledCallback callback) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setTime(int64 const time);

    MCNAPI void tick();
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::std::string toString(::DateManager::TimeZoneType outputType, ::std::string const& format) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::string toString(::DateManager::TimeZoneType const outputType, ::std::string const& format) const;

    MCNAPI ::std::string toString_DateTime(::DateManager::TimeZoneType const outputType) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    DateManager() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DateManager& operator=(DateManager const&);
    DateManager(DateManager const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static int _parseTime(char const* str, uint64 len, uint* hours, uint* minutes, uint* seconds);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static int _parseTime(char const* str, uint64 const len, uint* hours, uint* minutes, uint* seconds);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static int
    _parseTimeZone(char const* str, uint64 len, ::DateManager::TimeZoneType* type, int* hours, int* minutes);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static int
    _parseTimeZone(char const* str, uint64 const len, ::DateManager::TimeZoneType* type, int* hours, int* minutes);

    MCNAPI static double daysUntilDate(int64 const now, int64 const time);
#endif

    MCNAPI static ::std::string getCurrentTimestampFileName();

#if defined(LL_PLAT_A)
    MCNAPI static ::tm getRealDateTime(::DateManager::TimeZoneType const returnType);
#endif

    MCNAPI static int64 getRealTime();

    MCNAPI static ::Bedrock::Result<int64> parseImfFixdate(::std::string const& dateHeader);

    MCNAPI static ::Bedrock::Result<::std::chrono::seconds> parseNetTimeSpan(::std::string_view str);

#if defined(LL_PLAT_A)
    MCNAPI static ::tm toDateTime(::std::string const& strTime);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static bool toDateTime(
        ::std::string const&         strTime,
        ::tm*                        result,
        ::DateManager::TimeZoneType* resultType,
        int*                         resultTimeZoneMinutes
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::tm toDateTime(int64 const time, ::DateManager::TimeZoneType const returnType);

    MCNAPI static int64 toEpochTime(::std::string const& strTime);
#endif

    MCNAPI static bool toEpochTime(
        ::std::string const&         strTime,
        int64*                       result,
        ::DateManager::TimeZoneType* resultType,
        int*                         resultTimeZoneMinutes
    );

#if !defined(LL_PLAT_A)
    MCNAPI static int64 toEpochTime(::tm const* dateTime, ::DateManager::TimeZoneType inputType);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static int64 toEpochTime(::tm const* dateTime, ::DateManager::TimeZoneType const inputType);

    MCNAPI static ::std::string toString(
        int64 const&                          time,
        ::DateManager::TimeZoneType const     outputType,
        ::std::string const&                  format,
        ::std::optional<::std::locale> const& locale
    );
#endif

    MCNAPI static ::std::string
    toString(::tm const& time, ::std::string const& format, ::std::optional<::std::locale> const& locale);

#if !defined(LL_PLAT_S)
    MCNAPI static ::std::string toString_Date(::tm const& time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::string toString_DateTime(int64 const& time, ::DateManager::TimeZoneType const outputType);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string toString_DateTime(::tm const& time, ::DateManager::TimeZoneType outputType);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::string toString_DateTime(::tm const& time, ::DateManager::TimeZoneType const outputType);
#endif

    MCNAPI static ::std::string toString_NetTimeSpan(::std::chrono::seconds value);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI int64 $_getUnixTime();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
