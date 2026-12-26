#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Safety {

enum class ReportReason : int {
    None                           = 0,
    Cheating                       = 1,
    NameOrGamertag                 = 2,
    UnsportingBehavior             = 4,
    ChildSexualExploitationOrAbuse = 6,
    TerrorismOrViolentExtremism    = 7,
    HateSpeech                     = 8,
    ImminentHarm                   = 9,
    NonConsensualIntimateImagery   = 10,
    IWantToReportThem              = 11,
    HarassmentOrBullying           = 12,
    SelfHarmOrSuicide              = 13,
    SexuallyInappropriate          = 14,
    Impersonation                  = 15,
    DrugsOrAlcohol                 = 16,
    GalleryScreenshot              = 17,
};

}
