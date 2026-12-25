#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace brstd { struct source_location; }
// clang-format on

struct TaskStartInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string_view name;
    ::std::string_view sourceFile;
    uint               sourceLine;
    LL_PLATVAL_CA(::std::thread::id, ::std::__thread_id) affinity;
    uint                                    priority;
    int                                     priorityBackDown;
    bool                                    mLinkCancellation;
    ::std::chrono::steady_clock::time_point startAtTime;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit TaskStartInfo(char const*);

    explicit TaskStartInfo(::std::string_view);

    explicit TaskStartInfo(::brstd::source_location const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TaskStartInfo() = default;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::std::__thread_id const& NoAffinity();
#endif
    // NOLINTEND
};
