#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct HC_CALL;
struct XAsyncBlock;
// clang-format on

struct PerformContext {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkad3257;
    ::ll::UntypedStorage<8, 8> mUnka275c1;
    ::ll::UntypedStorage<8, 8> mUnk5043c9;
    ::ll::UntypedStorage<8, 8> mUnk83e3f7;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PerformContext(::HC_CALL*, ::XAsyncBlock*);

    ~PerformContext() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PerformContext& operator=(PerformContext const&);
    PerformContext();
    // NOLINTEND
};
