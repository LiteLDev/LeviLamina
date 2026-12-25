#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"

// auto generated forward declare list
// clang-format off
struct TimeMarkerData;
// clang-format on

class TimeMarker {
public:
    // member variables
    // NOLINTBEGIN
    ::HashedString       mName;
    int                  mTime;
    ::std::optional<int> mPeriod;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI TimeMarker(::std::string const& name, int time, ::std::optional<int> period);
#endif

#if defined(LL_PLAT_C)
    MCNAPI explicit TimeMarker(::TimeMarkerData const& data);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ~TimeMarker();
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& getName() const;

    MCNAPI int getNextOccurrence(int time) const;

    MCNAPI int getOccurrenceInCurrentPeriod(int time) const;

    MCNAPI ::std::optional<int> getPeriod() const;

    MCNAPI ::std::optional<int> getPreviousOccurrence(int time) const;

    MCNAPI int getTime() const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::TimeMarkerData toData() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TimeMarker(::std::string const& name, int time, ::std::optional<int> period);
#endif

#if !defined(LL_PLAT_C)
    explicit TimeMarker(::TimeMarkerData const& data);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TimeMarker();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string const& name, int time, ::std::optional<int> period);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::TimeMarkerData const& data);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
