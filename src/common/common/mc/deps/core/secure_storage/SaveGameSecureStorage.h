#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/secure_storage/SecureStorage.h"

// auto generated forward declare list
// clang-format off
namespace Core { template <typename T0> class PathBuffer; }
// clang-format on

class SaveGameSecureStorage : public ::SecureStorage {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk45f4e5;
    ::ll::UntypedStorage<8, 16>                    mUnk833c3a;
    ::ll::UntypedStorage<1, 1>                     mUnk6fe983;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SaveGameSecureStorage() /*override*/ = default;

    virtual bool add(::std::string const&, ::std::string const&) /*override*/;

    virtual bool addOrUpdate(::std::string const&, ::std::string const&) /*override*/;

    virtual bool remove(::std::string const&) /*override*/;

    virtual bool get(::std::string const&, ::std::string&) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit SaveGameSecureStorage(::Core::PathBuffer<::std::string> const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SaveGameSecureStorage& operator=(SaveGameSecureStorage const&);
    SaveGameSecureStorage();
    SaveGameSecureStorage(SaveGameSecureStorage const&);
    // NOLINTEND
};
