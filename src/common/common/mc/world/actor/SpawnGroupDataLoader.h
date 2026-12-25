#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class SemVersion;
#endif
namespace Bedrock::Resources { class MinecraftDocumentInput; }
namespace Puv { template <typename T0> class LoadResult; }
struct ActorSpawnRuleData;
// clang-format on

class SpawnGroupDataLoader {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(264, 240)> mLoader;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) SpawnGroupDataLoader();

#if defined(LL_PLAT_A)
    MCNAPI ::SemVersion const& firstCerealSlice() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Puv::LoadResult<::ActorSpawnRuleData> load(
        ::Bedrock::Resources::MinecraftDocumentInput const& input
    ) const;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor();
    // NOLINTEND
};
