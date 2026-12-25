#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/item/CreativeItemCategory.h"
#include "mc/world/item/NetworkItemInstanceDescriptor.h"

struct CreativeGroupInfoPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::CreativeItemCategory mCreativeItemCategory;
    ::std::string                       mName;
    ::NetworkItemInstanceDescriptor     mIcon;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI CreativeGroupInfoPayload(::CreativeGroupInfoPayload const&);

    MCAPI ~CreativeGroupInfoPayload();

    MCNAPI ::CreativeGroupInfoPayload& operator=(::CreativeGroupInfoPayload&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CreativeGroupInfoPayload() = default;

    CreativeGroupInfoPayload(::SharedTypes::CreativeItemCategory, ::std::string, ::NetworkItemInstanceDescriptor);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CreativeGroupInfoPayload& operator=(CreativeGroupInfoPayload const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::CreativeGroupInfoPayload const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI void $destructor();
#endif
    // NOLINTEND
};
