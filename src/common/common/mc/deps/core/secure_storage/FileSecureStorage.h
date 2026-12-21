#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/secure_storage/SecureStorage.h"

// auto generated forward declare list
// clang-format off
class ISecureStorageKeySystem;
#if !defined(LL_PLAT_A)
class SecureStorageKey;
#endif
namespace Core { class Path; }
namespace Core { class PathView; }
// clang-format on

class FileSecureStorage : public ::SecureStorage {
public:
    // FileSecureStorage inner types declare
    // clang-format off
    class StorageSystem;
    class FileStorageSystem;
    // clang-format on

    // FileSecureStorage inner types define
    class StorageSystem {
    public:
        // virtual functions
        // NOLINTBEGIN
        virtual bool getData(::std::string& output, ::Core::Path path);

        virtual void setData(::std::string const& data, ::Core::Path path);

        virtual ~StorageSystem();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND

    public:
        // virtual function thunks
        // NOLINTBEGIN
        MCNAPI bool $getData(::std::string& output, ::Core::Path path);

        MCNAPI void $setData(::std::string const& data, ::Core::Path path);
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI static void** $vftable();
#endif
        // NOLINTEND
    };

    class FileStorageSystem : public ::FileSecureStorage::StorageSystem {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnkd4fbe3;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual bool getData(::std::string& output, ::Core::Path path) /*override*/;

        virtual void setData(::std::string const& data, ::Core::Path path) /*override*/;

        virtual ~FileStorageSystem() /*override*/ = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        FileStorageSystem& operator=(FileStorageSystem const&);
        FileStorageSystem();
        FileStorageSystem(FileStorageSystem const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND

    public:
        // virtual function thunks
        // NOLINTBEGIN
        MCNAPI bool $getData(::std::string& output, ::Core::Path path);

        MCNAPI void $setData(::std::string const& data, ::Core::Path path);
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI static void** $vftable();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>                                        mUnk3dbac1;
    ::ll::UntypedStorage<8, 16>                                       mUnk78229a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(8, 152)>                    LL_PLATVAL_CA(mUnkb1fd20, mUnk19d117);
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk5af21b;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk408182;
    ::ll::UntypedStorage<8, 8>                                        mUnk380beb;
    ::ll::UntypedStorage<8, 8>                                        mUnk4aeb65;
    ::ll::UntypedStorage<8, 8>                                        mUnk20fe3b;
    ::ll::UntypedStorage<8, 8>                                        mUnkcdaffc;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                    mUnk23f42a;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~FileSecureStorage() /*override*/;

    virtual bool add(::std::string const& key, ::std::string const& value) /*override*/;

    virtual bool addOrUpdate(::std::string const& key, ::std::string const& value) /*override*/;

    virtual bool remove(::std::string const& key) /*override*/;

    virtual bool get(::std::string const& key, ::std::string& outValue) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI FileSecureStorage(
        ::Core::PathView                    settingsPath,
        ::Core::PathView                    baseSettingsPath,
        ::ISecureStorageKeySystem*          sskSystem,
        ::Core::PathView                    userDataPath,
        ::FileSecureStorage::StorageSystem* storage
    );

#if !defined(LL_PLAT_A)
    MCNAPI ::SecureStorageKey _getSecureStorageKey() const;
#endif

    MCNAPI bool _init(bool expectedFailure);

    MCNAPI void _initalizeSymmetricEncyrption(::std::string& symmetricKey, bool force);

    MCNAPI void _rebuildSecureStorageFile();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FileSecureStorage& operator=(FileSecureStorage const&);
    FileSecureStorage();
    FileSecureStorage(FileSecureStorage const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::string _contentKeyObfuscator(::std::string const& codedData, ::std::string const& identifier);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Core::PathView                    settingsPath,
        ::Core::PathView                    baseSettingsPath,
        ::ISecureStorageKeySystem*          sskSystem,
        ::Core::PathView                    userDataPath,
        ::FileSecureStorage::StorageSystem* storage
    );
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
    MCNAPI bool $add(::std::string const& key, ::std::string const& value);

    MCNAPI bool $addOrUpdate(::std::string const& key, ::std::string const& value);

    MCNAPI bool $remove(::std::string const& key);

    MCNAPI bool $get(::std::string const& key, ::std::string& outValue);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
