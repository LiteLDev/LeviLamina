#pragma once

#include "mc/_HeaderOutputPredefine.h"

#if defined(LL_PLAT_C)
class RealmsAPI : public ::ll::UntypedStorage<8, 32>,
                  public ::std::enable_shared_from_this<::RealmsAPI>
#else
class RealmsAPI : public ::std::enable_shared_from_this<::RealmsAPI>,
                  public ::ll::UntypedStorage<8, 32>
#endif
{
public:
    // RealmsAPI inner types declare
    // clang-format off
#if defined(LL_PLAT_C)
    struct FeatureFlagPair;
#endif
    // clang-format on

    // RealmsAPI inner types define
    enum class Compatibility : int {
        Compatible         = 0,
        CompatibleShowInfo = 1,
        Outdated           = 2,
        AlphaEnded         = 3,
        UserNotAllowed     = 4,
        Forbidden          = 5,
        Banned             = 6,
        Suspended          = 7,
        Other              = 8,
    };

    enum class InviteAction : LL_PLATVAL_SC(uint, int){
        Add    = 0,
        Remove = 1,
        Op     = 2,
        DeOp   = 3,
    };

    enum class JoinStatus : int {
        Fail       = 0,
        Unassigned = 1,
        Success    = 2,
    };

#if defined(LL_PLAT_C)
    struct FeatureFlagPair {};
#endif
};
