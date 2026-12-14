#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/biome/glue/IBiomeEnvironmentAttributeGlue.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class Biome;
#endif
// clang-format on

namespace EASBiome {

struct ColorAttributeGlue : public ::IBiomeEnvironmentAttributeGlue {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual void applyToBiome(::Biome&, ::std::string const&, ::entt::meta_any const&) const /*override*/;
#endif
    // NOLINTEND
};

} // namespace EASBiome
