#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Services::safety_client::model {

enum class ReportReason : int {
    NoNE                                    = 0,
    ChEATING                                = 1,
    NaMEOrGaMERTAG                          = 2,
    UnSPORTINGBeHAVIOR                      = 3,
    ChILDSeXUALExPLOITATIONOrAbUSE          = 4,
    TeRRORISMOrViOLENTExTREMISM             = 5,
    HaTESpEECH                              = 6,
    ThREATOrHaRMToOtHER                     = 7,
    NoNCoNSENSUALInTIMATEImAGERY            = 8,
    IWaNTToRePORTThEM                       = 9,
    HaRASSMENTOrBuLLYING                    = 10,
    SeLFHaRMOrSuICIDE                       = 11,
    SeXUALLYInAPPROPRIATE                   = 12,
    ImPERSONATION                           = 13,
    DrUGSOrAlCOHOL                          = 14,
    UnKNOWN                                 = 15,
    NaMEORGAMERTAG                          = 16,
    GeNERIC                                 = 17,
    ImMINENTHaRM                            = 18,
    DeFAMATIONImPERSONATIONFaLSEInFORMATION = 19,
    AlCOHOLToBACCODrUGS                     = 20,
    CvS                                     = 21,
    AvERT                                   = 22,
    SiFT                                    = 23,
    SiFTReALMS                              = 24,
    SiFTNoNReALMS                           = 25,
    GaLLERYScREENSHOT                       = 26,
};

}
