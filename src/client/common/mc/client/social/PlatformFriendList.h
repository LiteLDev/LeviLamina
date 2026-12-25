#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Social {

class PlatformFriendList : public ::ll::UntypedStorage<8, 32>,
                           public ::std::enable_shared_from_this<::Social::PlatformFriendList> {};

} // namespace Social
