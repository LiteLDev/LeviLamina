#include "mc/world/level/material/Material.h"

#include "ll/api/memory/Symbol.h"
#include "mc/deps/core/container/DenseEnumMap.h"

using namespace ll::memory_literals;

::Material const& Material::getMaterial(::SharedTypes::v1_26_20::MaterialType type) {
    auto materials = reinterpret_cast<
        Bedrock::
            DenseEnumMap<SharedTypes::v1_26_20::MaterialType, Material, SharedTypes::v1_26_20::MaterialType::_Size>*>(
        "?MATERIALS@$local_getMaterial_517f8a02@@3V?$DenseEnumMap@W4MaterialType@v1_26_20@SharedTypes@@VMaterial@@$0BJ@@Bedrock@@B"_sym
            .resolve()
    );
    return materials->at(type);
}
