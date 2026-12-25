#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace JsonUtil {

class JsonSchemaNodeBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)> mUnkc701c7;
    ::ll::UntypedStorage<8, 24>                    mUnk56c59a;
    ::ll::UntypedStorage<1, 1>                     mUnk2cf354;
    ::ll::UntypedStorage<8, 16>                    mUnk5cd44d;
    ::ll::UntypedStorage<1, 1>                     mUnk53cc41;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)> mUnke34104;
    ::ll::UntypedStorage<8, 8>                     mUnk972890;
    ::ll::UntypedStorage<8, 8>                     mUnk58f69a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk2e0d55;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~JsonSchemaNodeBase();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI JsonSchemaNodeBase();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JsonSchemaNodeBase& operator=(JsonSchemaNodeBase const&);
    JsonSchemaNodeBase();
    JsonSchemaNodeBase(JsonSchemaNodeBase const&);
#endif

#if defined(LL_PLAT_A)
    JsonSchemaNodeBase& operator=(JsonSchemaNodeBase const&);
    JsonSchemaNodeBase(JsonSchemaNodeBase const&);
#endif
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
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace JsonUtil
