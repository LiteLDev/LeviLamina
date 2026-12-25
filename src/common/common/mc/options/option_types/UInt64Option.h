#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/options/option_types/Option.h"
#include "mc/options/option_types/OptionID.h"
#include "mc/options/option_types/OptionOwnerType.h"
#include "mc/options/option_types/OptionResetFlags.h"

class UInt64Option : public ::Option {
public:
    // member variables
    // NOLINTBEGIN
    uint64 const              VALUE_MAX;
    uint64 const              VALUE_MIN;
    uint64                    mValue;
    uint64                    mDefaultValue;
    bool                      mClampToRange;
    ::std::vector<uint64>     mPossibleValues;
    ::std::function<int(int)> mCoerceSaveValueCallback;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~UInt64Option() /*override*/ = default;

    virtual void save(::std::vector<::std::pair<::std::string, ::std::string>>&) /*override*/;

    virtual void load(::std::string const&) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    UInt64Option(
        ::OptionID,
        ::OptionOwnerType,
        ::OptionResetFlags,
        ::std::string const&,
        ::std::string const&,
        uint64,
        bool,
        uint64,
        uint64
    );

    UInt64Option(
        ::OptionID,
        ::OptionOwnerType,
        ::OptionResetFlags,
        ::std::string const&,
        ::std::string const&,
        uint64,
        ::std::vector<uint64> const&,
        bool
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UInt64Option();
    // NOLINTEND
};
