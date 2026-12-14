#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/options/option_types/Option.h"
#include "mc/options/option_types/OptionID.h"
#include "mc/options/option_types/OptionOwnerType.h"
#include "mc/options/option_types/OptionResetFlags.h"

class Int64Option : public ::Option {
public:
    // member variables
    // NOLINTBEGIN
    int64 const               VALUE_MAX;
    int64 const               VALUE_MIN;
    int64                     mValue;
    int64                     mDefaultValue;
    bool                      mClampToRange;
    ::std::vector<int64>      mPossibleValues;
    ::std::function<int(int)> mCoerceSaveValueCallback;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Int64Option() /*override*/ = default;

    virtual void save(::std::vector<::std::pair<::std::string, ::std::string>>&) /*override*/;

    virtual void load(::std::string const&) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Int64Option(
        ::OptionID,
        ::OptionOwnerType,
        ::OptionResetFlags,
        ::std::string const&,
        ::std::string const&,
        int64,
        bool,
        int64,
        int64
    );

    Int64Option(
        ::OptionID,
        ::OptionOwnerType,
        ::OptionResetFlags,
        ::std::string const&,
        ::std::string const&,
        int64,
        ::std::vector<int64> const&,
        bool
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Int64Option();
    // NOLINTEND
};
