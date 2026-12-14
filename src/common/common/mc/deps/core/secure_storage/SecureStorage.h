#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Core { class PathView; }
// clang-format on

class SecureStorage {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk4779b1;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SecureStorage();

    virtual bool add(::std::string const& key, ::std::string const& value) = 0;

    virtual bool addOrUpdate(::std::string const& key, ::std::string const& value) = 0;

    virtual bool remove(::std::string const& key) = 0;

    virtual bool get(::std::string const& key, ::std::string& outValue) = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI explicit SecureStorage(::Core::PathView settingsPath);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    explicit SecureStorage(::Core::PathView settingsPath);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SecureStorage& operator=(SecureStorage const&);
    SecureStorage();
    SecureStorage(SecureStorage const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Core::PathView settingsPath);
#endif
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
    MCNAPI static void** $vftable();
    // NOLINTEND
};
