#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

class DebuggerStat {
public:
    // DebuggerStat inner types define
    using DebuggerStatValue = ::std::variant<double, ::std::string>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnka827d7;
    ::ll::UntypedStorage<1, 1>                     mUnk4366da;
    ::ll::UntypedStorage<8, 32>                    mUnk96d3b0;
    ::ll::UntypedStorage<8, 32>                    mUnk8343b5;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI DebuggerStat();
#endif

    MCNAPI DebuggerStat(::DebuggerStat const&);

    MCNAPI DebuggerStat(
        ::std::string                                                         name,
        ::std::optional<::std::vector<::std::variant<double, ::std::string>>> values,
        ::std::optional<::std::vector<::DebuggerStat>>                        children
    );

    MCNAPI DebuggerStat(
        ::std::string                                  name,
        ::std::variant<double, ::std::string>          value,
        ::std::optional<::std::vector<::DebuggerStat>> children
    );

    MCNAPI ~DebuggerStat();

    MCNAPI ::DebuggerStat& addChild(::DebuggerStat&& child);

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::std::vector<::DebuggerStat>> const& getChildren() const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::DebuggerStat& operator=(::DebuggerStat const&);

    MCNAPI ::DebuggerStat& operator=(::DebuggerStat&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void reserveSize(uint64 size);

    MCNAPI void setChildren(::std::vector<::DebuggerStat>&& children);

    MCNAPI void setShouldAggregate(bool shouldAggregate);

    MCNAPI void setValues(::std::vector<::std::variant<double, ::std::string>>&& values);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DebuggerStat() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    DebuggerStat& operator=(DebuggerStat const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);

#if defined(LL_PLAT_A)
    MCNAPI static double bytesToKiloBytes(int64 bytes);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::DebuggerStat const&);

    MCNAPI void* $constructor(
        ::std::string                                                         name,
        ::std::optional<::std::vector<::std::variant<double, ::std::string>>> values,
        ::std::optional<::std::vector<::DebuggerStat>>                        children
    );

    MCNAPI void* $constructor(
        ::std::string                                  name,
        ::std::variant<double, ::std::string>          value,
        ::std::optional<::std::vector<::DebuggerStat>> children
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

// free functions
// NOLINTBEGIN
MCNAPI bool operator==(::DebuggerStat const&, ::DebuggerStat const&);
// NOLINTEND
