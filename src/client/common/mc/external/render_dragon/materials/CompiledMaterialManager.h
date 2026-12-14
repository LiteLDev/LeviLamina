#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core_graphics/ResourceManager.h"

// auto generated forward declare list
// clang-format off
namespace dragon::materials { struct CompiledMaterialResource; }
// clang-format on

namespace dragon::materials {

class CompiledMaterialManager
: public ::cg::ResourceManager<::dragon::materials::CompiledMaterialResource, ::std::string, ::std::unordered_map> {
public:
    // CompiledMaterialManager inner types define
    enum class MaterialRepositoryIndexLocation : int {
        MaterialService   = 0,
        MaterialDirectory = 1,
    };
};

} // namespace dragon::materials
