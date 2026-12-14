#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
namespace Bedrock::Profiling::Control { struct CSVRequestArgs; }
namespace ECS::Profiling { class EntitySystemProfiler; }
namespace ECS::Profiling::Diagnostics { struct EntitySystemDiagnosticSummary; }
namespace ECS::Profiling::Diagnostics { struct EntitySystemDiagnosticsDataProvider; }
#endif
// clang-format on

namespace ECS::Profiling::Diagnostics {

class EntitySystemDiagnosticSummarizer {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>  mUnk58a7ef;
    ::ll::UntypedStorage<1, 1>  mUnk82932e;
    ::ll::UntypedStorage<8, 32> mUnkb38031;
    ::ll::UntypedStorage<8, 32> mUnk2053ee;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void clearEntityFilters();

    MCNAPI void clearSystemFilters();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::ECS::Profiling::Diagnostics::EntitySystemDiagnosticsDataProvider
    createDataProviderFromProfilerData(::ECS::Profiling::EntitySystemProfiler const* profiler) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void disableSummarization();

    MCNAPI void enableSummarization();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::optional<::std::string> generateEntitySystemTimingsCSV(
        ::ECS::Profiling::EntitySystemProfiler const* profiler,
        ::Bedrock::Profiling::Control::CSVRequestArgs args
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI int getVersion() const;

    MCNAPI void setEntityFilters(::std::vector<uint> entityIds);

    MCNAPI void setSystemFilters(::std::vector<uint> systemIds);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::ECS::Profiling::Diagnostics::EntitySystemDiagnosticSummary
    summarizeEntitySystemDiagnostics(::ECS::Profiling::Diagnostics::EntitySystemDiagnosticsDataProvider dataProvider);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    EntitySystemDiagnosticSummarizer& operator=(EntitySystemDiagnosticSummarizer const&);
    EntitySystemDiagnosticSummarizer();
#endif
    // NOLINTEND
};

} // namespace ECS::Profiling::Diagnostics
