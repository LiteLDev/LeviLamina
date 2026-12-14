#pragma once

#include "mc/_HeaderOutputPredefine.h"

class LevelCullerDistanceField : public ::ll::UntypedStorage<8, 256>,
                                 public ::std::enable_shared_from_this<::LevelCullerDistanceField> {};
