#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class ChunkPos;
#endif
namespace Bedrock { struct ChunkScoringContext; }
#if !defined(LL_PLAT_S)
namespace Bedrock::ChunkDiag { struct CombinedChunkHealthScores; }
namespace Bedrock::ChunkDiag { struct TotalChunkHealthScore; }
#endif
namespace Bedrock::ChunkDiagnosticDetails { struct ChunkHealthScore; }
// clang-format on

namespace Bedrock {

class ChunkDiagnostics {
public:
    // ChunkDiagnostics inner types define
    using ChunkHealthScore = ::Bedrock::ChunkDiagnosticDetails::ChunkHealthScore;

#if !defined(LL_PLAT_A)
    using IssueScore = uchar;
#endif

    using ScoringContext = ::Bedrock::ChunkScoringContext;

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ChunkDiagnostics() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static ::Bedrock::ChunkDiag::CombinedChunkHealthScores calcCombinedLongTermScoreForAllFrames();

    MCNAPI static ::Bedrock::ChunkDiag::TotalChunkHealthScore calcCombinedScoreForAllFrames();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static float calcScoringWeight(::Bedrock::ChunkScoringContext const& context, ::ChunkPos const& chunk);

    MCNAPI static ::Bedrock::ChunkDiagnosticDetails::ChunkHealthScore& getCurrentMutableFrame();

    MCNAPI static void noteLatestScoringAttempt(::Bedrock::ChunkScoringContext const& context);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static void startNewFrame();
#endif
    // NOLINTEND
};

} // namespace Bedrock
