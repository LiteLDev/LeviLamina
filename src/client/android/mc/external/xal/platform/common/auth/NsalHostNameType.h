#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Xal::Auth {

enum class NsalHostNameType : int {
    Unknown  = 0,
    Fqdn     = 1,
    Wildcard = 2,
    Ip       = 3,
    Cidr     = 4,
};

}
