#include "mc/world/level/storage/Experiments.h"

#include "ll/api/memory/Symbol.h"
#include "mc/deps/core/container/DenseEnumMap.h"
#include "mc/world/level/storage/AllExperiments.h"

using namespace ll::memory_literals;

bool Experiments::isExperimentEnabled(AllExperiments experiment) const {
    auto& exp_mapping = *reinterpret_cast<Bedrock::DenseEnumMap<AllExperiments, int, AllExperiments::Count>*>(
        "?EXPERIMENT_MAPPING@ExperimentsAnon@$anon_811899e3@@3V?$DenseEnumMap@W4AllExperiments@@H$0BJ@@Bedrock@@B"_sym
            .resolve()
    );
    auto const index = exp_mapping[experiment];
    if (index == -1) return false;
    if (index == -2) return true;
    return mExperimentData[index];
}
