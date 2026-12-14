#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class SecureStorage;
namespace brstd { template <typename T0, typename T1, typename T2> class flat_set; }
// clang-format on

class TrustStore {
public:
    // TrustStore inner types declare
    // clang-format off
    struct PinnedKeyStore;
    // clang-format on

    // TrustStore inner types define
    using KeySet = ::brstd::flat_set<::std::string, ::std::less<void>, ::std::vector<::std::string>>;

    using PinnedKeys = ::std::vector<::std::string>;

    struct PinnedKeyStore {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 24> mUnkbf05ae;
        ::ll::UntypedStorage<8, 24> mUnk4b22d2;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        PinnedKeyStore& operator=(PinnedKeyStore const&);
        PinnedKeyStore();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 88)> mUnk359410;
    ::ll::UntypedStorage<8, 8>                      mUnk18cccd;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI explicit TrustStore(::std::unique_ptr<::SecureStorage> secureStorage);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void _loadPinnedKeys();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void _savePinnedKeys(::TrustStore::PinnedKeyStore const& keyStore);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TrustStore() = default;

#if defined(LL_PLAT_S)
    explicit TrustStore(::std::unique_ptr<::SecureStorage> secureStorage);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TrustStore& operator=(TrustStore const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) static bool _pinKey(::TrustStore::PinnedKeyStore& keyStore, ::std::string publicKey);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::std::unique_ptr<::SecureStorage> secureStorage);
#endif
    // NOLINTEND
};
