#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

class DebuggerDiagnosticsView {
public:
    // DebuggerDiagnosticsView inner types define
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
    ::ll::UntypedStorage<1, 1>                     mUnkf3ef35;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk2072c8;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk8b2fc5;
    ::ll::UntypedStorage<4, 4>                     mUnk500bac;
    ::ll::UntypedStorage<4, 4>                     mUnkaa5260;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk464a04;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk1a95aa;
    ::ll::UntypedStorage<4, 8>                     mUnk99643f;
    ::ll::UntypedStorage<8, 16>                    mUnkda9b75;
    ::ll::UntypedStorage<8, 16>                    mUnk593aae;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnke5929d;
    ::ll::UntypedStorage<8, 32>                    mUnkc42257;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk65ed1f;
    ::ll::UntypedStorage<8, 32>                    mUnkc4ade1;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI DebuggerDiagnosticsView(::DebuggerDiagnosticsView const&);

#if !defined(LL_PLAT_A)
    MCNAPI DebuggerDiagnosticsView(::DebuggerDiagnosticsView&&);
#endif

    MCNAPI DebuggerDiagnosticsView(
        ::std::string                          name,
        ::std::string                          statGroupId,
        ::DebuggerDiagnosticsView::DataSource  dataSource,
        ::DebuggerDiagnosticsView::DisplayType displayType
    );

    MCNAPI ~DebuggerDiagnosticsView();

    MCNAPI ::DebuggerDiagnosticsView& operator=(::DebuggerDiagnosticsView const&);

    MCNAPI ::DebuggerDiagnosticsView& operator=(::DebuggerDiagnosticsView&&);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DebuggerDiagnosticsView() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::DebuggerDiagnosticsView const&);

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::DebuggerDiagnosticsView&&);
#endif

    MCNAPI void* $constructor(
        ::std::string                          name,
        ::std::string                          statGroupId,
        ::DebuggerDiagnosticsView::DataSource  dataSource,
        ::DebuggerDiagnosticsView::DisplayType displayType
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
