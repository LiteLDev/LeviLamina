#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/crypto/asymmetric/system/System.h"

// auto generated forward declare list
// clang-format off
class IMinecraftServiceKeySource;
class TaskGroup;
class WebKey;
namespace Bedrock::Http { struct Url; }
namespace Bedrock::Threading { template <typename T0> class Async; }
#if defined(LL_PLAT_S)
namespace brstd { template <typename T0> class future; }
#endif
struct MinecraftServiceKeyInfo;
struct MinecraftServiceKeysMetadata;
// clang-format on

class MinecraftServiceKeyManager : public ::Bedrock::EnableNonOwnerReferences {
public:
    // MinecraftServiceKeyManager inner types declare
    // clang-format off
    struct BlockingInitRecursiveContext;
    // clang-format on

    // MinecraftServiceKeyManager inner types define
    struct BlockingInitRecursiveContext {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 16)> mUnk99affa;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        BlockingInitRecursiveContext& operator=(BlockingInitRecursiveContext const&);
        BlockingInitRecursiveContext();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(336, 240)>                  mUnke13771;
    ::ll::UntypedStorage<8, 8>                                        mUnk863dbb;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(8, 144)> LL_PLATVAL_CA(mUnkc227ce, mUnk6efa63);
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>                    mUnk2518e7;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)>                    mUnkc73bc5;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>                    mUnkb4c390;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                    mUnk2e5d93;
    ::ll::UntypedStorage<8, 8>                                        mUnkd6fb1a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                    mUnk97e3ad;
    ::ll::UntypedStorage<1, 1>                                        mUnka82c6f;
    ::ll::UntypedStorage<8, 8>                                        mUnk4b8119;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkee6eeb;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkcb3e17;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk5adca0;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk9da30e;
    ::ll::UntypedStorage<8, 8>                                        mUnk731629;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MinecraftServiceKeyManager() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit MinecraftServiceKeyManager(::std::unique_ptr<::IMinecraftServiceKeySource> keySource);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI MinecraftServiceKeyManager(
        ::std::unique_ptr<::IMinecraftServiceKeySource>                                                 keySource,
        ::std::function<int64()>                                                                        timeFn,
        ::std::function<::Bedrock::Threading::Async<::Bedrock::Http::Url>()>                            urlFn,
        ::std::function<::Bedrock::Threading::Async<
            ::std::optional<::MinecraftServiceKeysMetadata>>(::TaskGroup&, ::std::string const&, bool)> metadataFn,
        ::std::function<::Bedrock::Threading::Async<
            ::std::optional<::std::unordered_map<::std::string, ::WebKey>>>(::TaskGroup&, ::std::string const&, bool)>
            keysFn
    );
#endif

#if defined(LL_PLAT_S)
    MCNAPI void _blockingInitRecursive(
        ::MinecraftServiceKeyInfo                                                     keyFetchResult,
        ::std::shared_ptr<::MinecraftServiceKeyManager::BlockingInitRecursiveContext> context
    );
#endif

    MCNAPI ::Bedrock::Threading::Async<::MinecraftServiceKeyInfo> _fullFetch(bool highPriority);

    MCNAPI void _updateTrustedKeys();

#if defined(LL_PLAT_S)
    MCNAPI ::brstd::future<bool> blockingInit();
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& getIssuer() const;
#endif

    MCNAPI ::MinecraftServiceKeyInfo getKeyInfo() const;

    MCNAPI ::Bedrock::Threading::Async<::MinecraftServiceKeyInfo> getKeysIfWeDontAlreadyHaveThem();

#if defined(LL_PLAT_A)
    MCNAPI int64 getRoughTimeCorrectionSeconds() const;

    MCNAPI bool hasRetrievedTrustedKeys() const;

    MCNAPI void init();
#endif

    MCNAPI bool onTick();

    MCNAPI void setHostKey(::std::string const& hostKey, ::Crypto::Asymmetric::System type);

    MCNAPI ::std::optional<::WebKey> tryGetKey(::std::string const& kid) const;

    MCNAPI ::Bedrock::Threading::Async<::MinecraftServiceKeyInfo> updateKeys();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit MinecraftServiceKeyManager(::std::unique_ptr<::IMinecraftServiceKeySource> keySource);
#endif

#if defined(LL_PLAT_A)
    MinecraftServiceKeyManager(
        ::std::unique_ptr<::IMinecraftServiceKeySource>                                                 keySource,
        ::std::function<int64()>                                                                        timeFn,
        ::std::function<::Bedrock::Threading::Async<::Bedrock::Http::Url>()>                            urlFn,
        ::std::function<::Bedrock::Threading::Async<
            ::std::optional<::MinecraftServiceKeysMetadata>>(::TaskGroup&, ::std::string const&, bool)> metadataFn,
        ::std::function<::Bedrock::Threading::Async<
            ::std::optional<::std::unordered_map<::std::string, ::WebKey>>>(::TaskGroup&, ::std::string const&, bool)>
            keysFn
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MinecraftServiceKeyManager& operator=(MinecraftServiceKeyManager const&);
    MinecraftServiceKeyManager();
    MinecraftServiceKeyManager(MinecraftServiceKeyManager const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::unique_ptr<::IMinecraftServiceKeySource> keySource);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::unique_ptr<::IMinecraftServiceKeySource>                                                 keySource,
        ::std::function<int64()>                                                                        timeFn,
        ::std::function<::Bedrock::Threading::Async<::Bedrock::Http::Url>()>                            urlFn,
        ::std::function<::Bedrock::Threading::Async<
            ::std::optional<::MinecraftServiceKeysMetadata>>(::TaskGroup&, ::std::string const&, bool)> metadataFn,
        ::std::function<::Bedrock::Threading::Async<
            ::std::optional<::std::unordered_map<::std::string, ::WebKey>>>(::TaskGroup&, ::std::string const&, bool)>
            keysFn
    );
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
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
