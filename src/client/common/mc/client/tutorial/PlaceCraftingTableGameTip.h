#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/ContainerContentChangeListener.h"
#include "mc/world/events/BlockEventListener.h"
#include "mc/world/events/PlayerEventListener.h"

class PlaceCraftingTableGameTip : public ::ll::UntypedStorage<8, 88>,
                                  public ::PlayerEventListener,
                                  public ::BlockEventListener,
                                  public ::ContainerContentChangeListener {};
