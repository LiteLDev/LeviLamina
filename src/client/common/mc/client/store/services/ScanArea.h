#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Services::safety::model {

enum class ScanArea : int {
    Unknown               = 0,
    NonChat               = 1,
    JavaChatRealms        = 2,
    BedrockChatRealms     = 3,
    ChatRealms            = 4,
    DiscordUsername       = 5,
    Discord               = 6,
    Chat                  = 7,
    JavaUsername          = 8,
    BedrockPartnerChat    = 9,
    BedrockPartnerNonChat = 10,
    LiveEventChat         = 11,
    CoMChat               = 12,
    PartyChat             = 13,
};

}
