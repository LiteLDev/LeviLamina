#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Xal::Telemetry {

enum class EventAction : int {
    ActionCompleted                        = 0,
    ActionStarted                          = 1,
    ApiCalled                              = 2,
    BrowserOpened                          = 3,
    CheckPrivilegeCalled                   = 4,
    FallbackBrowserSucceeded               = 5,
    HttpRequestStarted                     = 6,
    HttpRequestSucceeded                   = 7,
    HttpRequestSucceededWithFailedResponse = 8,
    MsaSignInCanceled                      = 9,
    NewUserSwitchUser                      = 10,
    OperationCreated                       = 11,
    OperationStepAdvanced                  = 12,
    OperationSucceeded                     = 13,
    SisuWebVeto                            = 14,
    VetoResolutionCanceled                 = 15,
    WelcomeBackCanceled                    = 16,
    WelcomeBackSwitchUser                  = 17,
};

}
