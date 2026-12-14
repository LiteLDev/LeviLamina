#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/glTFExporter.h"

class MinecraftglTFExporter : public ::glTFExporter {
public:
    // MinecraftglTFExporter inner types declare
    // clang-format off
    struct AsyncModelMaterial;
    struct AsyncModelContent;
    struct BakeData;
    struct ImageBakeData;
    struct glTFExportProgress;
    // clang-format on

    // MinecraftglTFExporter inner types define
    struct AsyncModelMaterial {
    public:
        // AsyncModelMaterial inner types define
        enum class ShaderType : uchar {
            TERRAIN = 0,
            ENTITY  = 1,
            TEXT    = 2,
            NONE    = 3,
        };
    };

    struct AsyncModelContent {};

    struct BakeData {};

    struct ImageBakeData {};

    struct glTFExportProgress {};
};
