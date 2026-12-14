#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Services::store::model {

enum class PersonaPieceType : int {
    Unsupported          = 0,
    PersonaArms          = 1,
    PersonaBack          = 2,
    PersonaBody          = 3,
    PersonaBottom        = 4,
    PersonaCapes         = 5,
    PersonaClassicSkin   = 6,
    PersonaCompanion     = 7,
    PersonaDress         = 8,
    PersonaEmote         = 9,
    PersonaEyes          = 10,
    PersonaFaceAccessory = 11,
    PersonaFacialHair    = 12,
    PersonaFeet          = 13,
    PersonaHair          = 14,
    PersonaHand          = 15,
    PersonaHead          = 16,
    PersonaHighPants     = 17,
    PersonaHood          = 18,
    PersonaLegs          = 19,
    PersonaMouth         = 20,
    PersonaOuterwear     = 21,
    PersonaSkeleton      = 22,
    PersonaSkin          = 23,
    PersonaTop           = 24,
    PersonaLeftArm       = 25,
    PersonaRightArm      = 26,
    PersonaLeftLeg       = 27,
    PersonaRightLeg      = 28,
    PersonaUnknown       = 29,
};

}
