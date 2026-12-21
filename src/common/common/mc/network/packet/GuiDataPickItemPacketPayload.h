#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct GuiDataPickItemPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mItemName;
    ::std::string mItemEffectName;
    int           mSlot;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI GuiDataPickItemPacketPayload(::GuiDataPickItemPacketPayload const&);
#endif

    MCNAPI ~GuiDataPickItemPacketPayload();

#if !defined(LL_PLAT_A)
    MCNAPI ::GuiDataPickItemPacketPayload& operator=(::GuiDataPickItemPacketPayload&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GuiDataPickItemPacketPayload() = default;

    GuiDataPickItemPacketPayload(::std::string const&, ::std::string const&, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    GuiDataPickItemPacketPayload& operator=(GuiDataPickItemPacketPayload const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::GuiDataPickItemPacketPayload const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
