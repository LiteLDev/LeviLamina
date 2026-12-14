#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Resources {

enum class ResourceCategory : ushort {
    unknown               = 0,
    particle              = 1,
    camera                = 2,
    voxel_shape           = 3,
    trade_table           = 4,
    camera_spline         = 5,
    actor                 = 6,
    item                  = 7,
    poi                   = 8,
    poi_tag               = 9,
    crafting_item_catalog = 10,
    block                 = 11,
    legacy_client_biome   = 12,
    ui_global_variables   = 13,
    sound_mapping         = 14,
    sound_definitions     = 15,
    music_definitions     = 16,
    ticking_texture       = 17,
    ui_definition         = 18,
    COUNT                 = 19,
};

}
