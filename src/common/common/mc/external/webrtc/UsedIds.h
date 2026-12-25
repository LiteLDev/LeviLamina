#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

template <typename T0>
class UsedIds {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                     mUnk7518ad;
    ::ll::UntypedStorage<4, 4>                     mUnka6d28b;
    ::ll::UntypedStorage<4, 4>                     mUnkadad88;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk4eadea;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~UsedIds();

    virtual bool IsIdUsed(int new_id);

    virtual int FindUnusedId();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void FindAndSetIdUsed(T0* idstruct);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    UsedIds(int, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UsedIds& operator=(UsedIds const&);

    UsedIds();

    UsedIds(UsedIds const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $IsIdUsed(int new_id);

    MCNAPI int $FindUnusedId();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
