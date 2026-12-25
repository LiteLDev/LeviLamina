#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Services::safety_client::model {

enum class ReportType : int {
    Chat         = 0,
    Image        = 1,
    PlayerReport = 2,
    LiveEvents   = 3,
};

}
