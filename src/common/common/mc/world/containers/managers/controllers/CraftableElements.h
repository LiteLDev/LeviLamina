#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/ElementType.h"

class CraftableElements {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk775fca;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk53a28e;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~CraftableElements() = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~CraftableElements();
#endif

    virtual void registerElements();

    virtual void _registerElement(int electrons, int neutrons, ::ElementType result);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI CraftableElements();

    MCNAPI ::ElementType getElement(int protons, int electrons, int neutrons);

    MCNAPI bool particlesFromElement(::ElementType element, int& protons, int& electrons, int& neutrons);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CraftableElements() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CraftableElements& operator=(CraftableElements const&);
    CraftableElements(CraftableElements const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $registerElements();

    MCNAPI void $_registerElement(int electrons, int neutrons, ::ElementType result);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
