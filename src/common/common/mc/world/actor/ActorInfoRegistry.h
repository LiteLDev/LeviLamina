#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct ActorInfo;
// clang-format on

class ActorInfoRegistry {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<uint64, uint>      mActorInfoNameMap;
    ::std::unordered_map<uint, ::ActorInfo> mActorInfoMap;
    uint                                    mLastId;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void digestInfoFromServer(::std::vector<::ActorInfo> const& infoList);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ActorInfo const& getActorInfo(uint infoRuntimeId) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) uint getActorInfoId(::std::string const& name) const;

#if defined(LL_PLAT_A)
    MCNAPI uint getActorInfoId(uint64 const& name) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::vector<::ActorInfo> getActorInfoList() const;

    MCNAPI bool isSpawnEggAvailable(::std::string identifier);

    MCNAPI void registerActorInfo(::ActorInfo const& info);

    MCNAPI void setSpawnEggAvailable(::std::string identifier, bool val);
    // NOLINTEND
};
