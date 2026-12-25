#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/json/Value.h"
#include "mc/world/actor/ai/util/BossBarColor.h"

// auto generated forward declare list
// clang-format off
struct ActorUniqueID;
// clang-format on

struct BossbarInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::BossBarColor                 mColor;
    int                            mMax;
    int                            mValue;
    bool                           mVisible;
    ::Json::Value                  mName;
    ::std::vector<::ActorUniqueID> mPlayers;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BossbarInfo() = default;

    explicit BossbarInfo(::Json::Value const&);
    // NOLINTEND
};
