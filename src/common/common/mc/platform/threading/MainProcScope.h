#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Threading {

class MainProcScope {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    MainProcScope() = default;

    MainProcScope(::Bedrock::Threading::MainProcScope const&) = default;

    MainProcScope(::Bedrock::Threading::MainProcScope&&) = default;

    ~MainProcScope() = default;

    ::Bedrock::Threading::MainProcScope& operator=(::Bedrock::Threading::MainProcScope const&) = default;

    ::Bedrock::Threading::MainProcScope& operator=(::Bedrock::Threading::MainProcScope&&) = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void ExplicitSetRunningMainProc(bool runningMain);
#endif
    // NOLINTEND
};

} // namespace Bedrock::Threading
