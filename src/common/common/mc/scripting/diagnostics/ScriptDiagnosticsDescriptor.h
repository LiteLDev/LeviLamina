#pragma once

#include "mc/_HeaderOutputPredefine.h"

class ScriptDiagnosticsDescriptor {
public:
    // ScriptDiagnosticsDescriptor inner types define
    enum class DataSource : uint {
        Server       = 0,
        Client       = 1,
        ServerScript = 2,
    };

    enum class DisplayType : uint {
        LineChart              = 0,
        StackedLineChart       = 1,
        StackedBarChart        = 2,
        Table                  = 3,
        MultiColumnTable       = 4,
        DynamicPropertiesTable = 5,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk8498bb;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk6ca312;
    ::ll::UntypedStorage<4, 4>                     mUnke1b5bf;
    ::ll::UntypedStorage<4, 4>                     mUnk71793d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk8dfa67;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk160cd7;
    ::ll::UntypedStorage<4, 8>                     mUnkfdec32;
    ::ll::UntypedStorage<8, 16>                    mUnka60dfb;
    ::ll::UntypedStorage<8, 16>                    mUnk32d82d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk9ca3a1;
    ::ll::UntypedStorage<8, 32>                    mUnkfb3575;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnkaeea83;
    ::ll::UntypedStorage<8, 32>                    mUnkef5eda;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptDiagnosticsDescriptor() = default;

    ScriptDiagnosticsDescriptor(
        ::std::string,
        ::std::string,
        ::ScriptDiagnosticsDescriptor::DataSource,
        ::ScriptDiagnosticsDescriptor::DisplayType
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptDiagnosticsDescriptor& operator=(ScriptDiagnosticsDescriptor const&);
    // NOLINTEND
};
