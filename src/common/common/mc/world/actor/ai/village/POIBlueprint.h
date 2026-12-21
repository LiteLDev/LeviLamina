#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/world/actor/ai/village/POIType.h"

struct POIBlueprint {
public:
    // member variables
    // NOLINTBEGIN
    ::HashedString mName;
    ::HashedString mInitEvent;
    ::HashedString mEndEvent;
    ::POIType      mType;
    float          mRadius;
    uint64         mCapacity;
    uint64         mWeight;
    ::HashedString mSoundEvent;
    bool           mUseBoundingBox;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI POIBlueprint(
        ::std::string name,
        ::POIType     type,
        float         radius,
        bool          useBoundingBox,
        uint64        capacity,
        uint64        weight,
        ::std::string soundEvent,
        ::std::string initEvent,
        ::std::string endEvent
    );

#if !defined(LL_PLAT_A)
    MCNAPI ~POIBlueprint();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    POIBlueprint(::std::string, ::POIType, float, bool, uint64, uint64, ::std::string);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    POIBlueprint();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::string name,
        ::POIType     type,
        float         radius,
        bool          useBoundingBox,
        uint64        capacity,
        uint64        weight,
        ::std::string soundEvent,
        ::std::string initEvent,
        ::std::string endEvent
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
