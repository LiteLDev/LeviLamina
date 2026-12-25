#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/events/BlockEventListener.h"
#include "mc/world/events/PlayerEventListener.h"

class PlaceBlockGameTip : public ::ll::UntypedStorage<8, 88>,
                          public ::BlockEventListener,
                          public ::PlayerEventListener {};
