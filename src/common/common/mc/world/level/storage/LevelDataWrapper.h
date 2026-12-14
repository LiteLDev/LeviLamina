#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/Observer.h"
#include "mc/world/level/LevelListCacheObserver.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class ILevelListCache;
class LevelData;
#endif
// clang-format on

class LevelDataWrapper : public ::LevelListCacheObserver {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                         mUnkf2a2c2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(1680, 1472)> mUnkd6cfbb;
    ::ll::UntypedStorage<8, 8>                         mUnk6a320e;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void onLevelUpdated(::std::string const& levelId) /*override*/;

    virtual void onLevelDeleted(::std::string const& levelId) /*override*/;

    virtual void onStorageChanged() /*override*/;

#if !defined(LL_PLAT_S)
    virtual ~LevelDataWrapper() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI LevelDataWrapper();
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::LevelData& operator*();

    MCNAPI ::LevelData* operator->();

    MCNAPI ::LevelData const* operator->() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void reset();

    MCNAPI void resetLevelDataPointer();

    MCNAPI void setLevelData(::ILevelListCache& levelListCache, ::std::string const& levelId);

    MCNAPI void setLevelData_DEPRECATED(::LevelData& levelData);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    LevelDataWrapper() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LevelDataWrapper& operator=(LevelDataWrapper const&);
    LevelDataWrapper(LevelDataWrapper const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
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
    MCNAPI void $onLevelUpdated(::std::string const& levelId);

    MCNAPI void $onLevelDeleted(::std::string const& levelId);

    MCNAPI void $onStorageChanged();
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
