#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bimg {

struct TextureFormat {
public:
    // TextureFormat inner types define
    enum class Enum : LL_PLATVAL_SC(uint, int){
        Bc1 = 0,           Bc2 = 1,       Bc3 = 2,       Bc4 = 3,        Bc5 = 4,        Bc6h = 5,       Bc7 = 6,
        Etc1 = 7,          Etc2 = 8,      Etc2a = 9,     Etc2a1 = 10,    Ptc12 = 11,     Ptc14 = 12,     Ptc12a = 13,
        Ptc14a = 14,       Ptc22 = 15,    Ptc24 = 16,    Atc = 17,       Atce = 18,      Atci = 19,      ASTC4x4 = 20,
        ASTC5x4 = 21,      ASTC5x5 = 22,  ASTC6x5 = 23,  ASTC6x6 = 24,   ASTC8x5 = 25,   ASTC8x6 = 26,   ASTC8x8 = 27,
        ASTC10x5 = 28,     ASTC10x6 = 29, ASTC10x8 = 30, ASTC10x10 = 31, ASTC12x10 = 32, ASTC12x12 = 33, Unknown = 34,
        R1 = 35,           A8 = 36,       R8 = 37,       R8i = 38,       R8u = 39,       R8s = 40,       R16 = 41,
        R16i = 42,         R16u = 43,     R16f = 44,     R16s = 45,      R32i = 46,      R32u = 47,      R32f = 48,
        Rg8 = 49,          Rg8i = 50,     Rg8u = 51,     Rg8s = 52,      Rg16 = 53,      Rg16i = 54,     Rg16u = 55,
        Rg16f = 56,        Rg16s = 57,    Rg32i = 58,    Rg32u = 59,     Rg32f = 60,     Rgb8 = 61,      Rgb8i = 62,
        Rgb8u = 63,        Rgb8s = 64,    Rgb9e5f = 65,  Bgra8 = 66,     Rgba8 = 67,     Rgba8i = 68,    Rgba8u = 69,
        Rgba8s = 70,       Rgba16 = 71,   Rgba16i = 72,  Rgba16u = 73,   Rgba16f = 74,   Rgba16s = 75,   Rgba32i = 76,
        Rgba32u = 77,      Rgba32f = 78,  R5g6b5 = 79,   Rgba4 = 80,     Rgb5a1 = 81,    Rgb10a2 = 82,   Rg11b10f = 83,
        UnknownDepth = 84, D16 = 85,      D24 = 86,      D24s8 = 87,     D32 = 88,       D16f = 89,      D24f = 90,
        D32f = 91,         D0s8 = 92,     Count = 93,
    };
};

} // namespace bimg
