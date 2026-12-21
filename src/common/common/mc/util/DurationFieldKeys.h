#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct DurationFieldKeys {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk972030;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk9b7e88;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk1530d0;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3512c1;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnka99004;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk64166a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3323c8;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk2ea7ae;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI DurationFieldKeys(::std::string days, ::std::string hours, ::std::string minutes, ::std::string seconds);

    MCNAPI DurationFieldKeys(
        ::std::string days,
        ::std::string hours,
        ::std::string minutes,
        ::std::string seconds,
        ::std::string day,
        ::std::string hour,
        ::std::string minute,
        ::std::string second
    );

    MCNAPI ~DurationFieldKeys();

#if defined(LL_PLAT_C)
    MCNAPI ::DurationFieldKeys& operator=(::DurationFieldKeys const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    DurationFieldKeys& operator=(DurationFieldKeys const&);
    DurationFieldKeys();
    DurationFieldKeys(DurationFieldKeys const&);
#endif

#if defined(LL_PLAT_C)
    DurationFieldKeys();
    DurationFieldKeys(DurationFieldKeys const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string days, ::std::string hours, ::std::string minutes, ::std::string seconds);

    MCNAPI void* $constructor(
        ::std::string days,
        ::std::string hours,
        ::std::string minutes,
        ::std::string seconds,
        ::std::string day,
        ::std::string hour,
        ::std::string minute,
        ::std::string second
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
