#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class LevelStorage;
class SavedData;
// clang-format on

class SavedDataStorage {
public:
    // member variables
    // NOLINTBEGIN
    ::LevelStorage*                                   levelStorage;
    ::std::unordered_map<::std::string, ::SavedData*> savedDatas;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SavedDataStorage();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void _save(::SavedData const& data);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool loadAndSet(::SavedData& inoutData, ::std::string const& id);

#if defined(LL_PLAT_A)
    MCNAPI void set(::std::string const& id, ::SavedData& data);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit SavedDataStorage(::LevelStorage*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SavedDataStorage();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
