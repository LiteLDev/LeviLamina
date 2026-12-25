#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/win/WindowStateStorage.h"

// auto generated forward declare list
// clang-format off
class RegistryKey;
struct tagRECT;
// clang-format on

class RegistryWindowStateStorage : public ::WindowStateStorage {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkb621d8;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void writeRect(::tagRECT const& rect) /*override*/;

    virtual void writeShowCommand(int showCommand) /*override*/;

    virtual bool readRect(::tagRECT& rect) const /*override*/;

    virtual bool readShowCommand(int& showCommand) const /*override*/;

#if defined(LL_PLAT_C)
    virtual ~RegistryWindowStateStorage() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit RegistryWindowStateStorage(::RegistryKey);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RegistryWindowStateStorage& operator=(RegistryWindowStateStorage const&);
    RegistryWindowStateStorage();
    RegistryWindowStateStorage(RegistryWindowStateStorage const&);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $writeRect(::tagRECT const& rect);

    MCNAPI void $writeShowCommand(int showCommand);

    MCNAPI bool $readRect(::tagRECT& rect) const;

    MCNAPI bool $readShowCommand(int& showCommand) const;
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
