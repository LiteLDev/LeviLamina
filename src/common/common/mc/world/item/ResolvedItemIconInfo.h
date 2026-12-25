#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/ItemIconInfoType.h"

struct ResolvedItemIconInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string      mIconName;
    int                mIconFrame;
    ::ItemIconInfoType mIconType;
    uint               mRuntimeBlockID;
    float              mU0;
    float              mV0;
    float              mU1;
    float              mV1;
    ushort             mTexSizeW;
    ushort             mTexSizeH;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ResolvedItemIconInfo();
#endif

    MCNAPI ResolvedItemIconInfo(
        ::std::string const& name,
        float                u0,
        float                u1,
        float                v0,
        float                v1,
        ushort               texSizeW,
        ushort               texSizeH
    );

#if !defined(LL_PLAT_S)
    MCNAPI ResolvedItemIconInfo(::std::string const& name, int frame, ::ItemIconInfoType type);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ResolvedItemIconInfo(uint legacyID, int frame);
#endif

#if !defined(LL_PLAT_A)
    MCAPI ~ResolvedItemIconInfo();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ResolvedItemIconInfo() = default;
#endif

#if defined(LL_PLAT_S)
    ResolvedItemIconInfo(::std::string const& name, int frame, ::ItemIconInfoType type);
#endif

#if !defined(LL_PLAT_A)
    ResolvedItemIconInfo(uint legacyID, int frame);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void*
    $constructor(::std::string const& name, float u0, float u1, float v0, float v1, ushort texSizeW, ushort texSizeH);

#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::std::string const& name, int frame, ::ItemIconInfoType type);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(uint legacyID, int frame);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCFOLD void $destructor();
#endif
    // NOLINTEND
};
