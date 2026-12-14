#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ILevelListCache;
// clang-format on

class DataWrapperUpdater {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk251ac1;
    ::ll::UntypedStorage<8, 8>                     mUnkf05945;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DataWrapperUpdater(::ILevelListCache&, ::std::string const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DataWrapperUpdater& operator=(DataWrapperUpdater const&);
    DataWrapperUpdater();
    // NOLINTEND
};
