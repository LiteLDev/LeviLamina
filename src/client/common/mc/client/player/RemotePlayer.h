#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/player/LocalPlayer.h"
#include "mc/world/actor/player/Player.h"

class RemotePlayer : public ::Player, public ::LocalPlayer::RegionListener {};
