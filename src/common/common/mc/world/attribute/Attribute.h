#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/world/attribute/RedefinitionMode.h"

class Attribute {
public:
    // member variables
    // NOLINTBEGIN
    ::RedefinitionMode mRedefinitionMode;
    bool               mSyncable;
    uint               mIDValue;
    ::HashedString     mName;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Attribute(::HashedString const& name, ::RedefinitionMode redefMode, bool isSyncable);

#if defined(LL_PLAT_A)
    MCNAPI uint const getIDValue() const;

    MCNAPI ::HashedString const& getName() const;

    MCNAPI ::RedefinitionMode getRedefinitionMode() const;

    MCNAPI bool isClientSyncable() const;

    MCNAPI ~Attribute();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Attribute();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::Attribute& getByName(::HashedString const& attribute);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::HashedString const& name, ::RedefinitionMode redefMode, bool isSyncable);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
