#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"

class PropertyMetadata {
public:
    // PropertyMetadata inner types define
    enum class ContainedType : schar {
        None              = -1,
        IntProperty       = 0,
        FloatProperty     = 1,
        BoolProperty      = 2,
        EnumIndexProperty = 3,
        Count             = 4,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::HashedString                    mName;
    ::PropertyMetadata::ContainedType mType;
    uint64                            mOverallIndex;
    uint64                            mTypeArrayIndex;
    bool                              mClientSync;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~PropertyMetadata();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyMetadata(::HashedString const&, ::PropertyMetadata::ContainedType, uint64, uint64, bool);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PropertyMetadata();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
