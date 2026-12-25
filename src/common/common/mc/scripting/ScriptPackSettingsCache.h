#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class PackInstance;
namespace Bedrock::PubSub { class Subscription; }
namespace Bedrock::PubSub { template <typename T0, typename T1, auto T2> class Publisher; }
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
namespace mce { class UUID; }
struct PackSettingValueAndDefault;
// clang-format on

class ScriptPackSettingsCache {
public:
    // ScriptPackSettingsCache inner types declare
    // clang-format off
    struct CachedSettingsByPackId;
    // clang-format on

    // ScriptPackSettingsCache inner types define
    using OnChangeCb = ::std::function<
        void(::std::string const&, ::std::variant<float, bool, ::std::string, ::std::vector<::std::string>> const&)>;

    using OnChangePublisher = ::Bedrock::PubSub::Publisher<
        void(::std::string const&, ::std::variant<float, bool, ::std::string, ::std::vector<::std::string>> const&),
        ::Bedrock::PubSub::ThreadModel::MultiThreaded,
        0>;

    struct CachedSettingsByPackId {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 16>                     mUnk9a0b05;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>  mUnk3e8286;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 88)> mUnkdefcb4;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        CachedSettingsByPackId(::mce::UUID, ::std::unordered_map<::std::string, ::PackSettingValueAndDefault>);

        CachedSettingsByPackId(::ScriptPackSettingsCache::CachedSettingsByPackId const&) = default;

        CachedSettingsByPackId(::ScriptPackSettingsCache::CachedSettingsByPackId&&) = default;

        ::ScriptPackSettingsCache::CachedSettingsByPackId&
        operator=(::ScriptPackSettingsCache::CachedSettingsByPackId const&) = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        CachedSettingsByPackId();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnkcfb3e0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ScriptPackSettingsCache(::std::vector<::PackInstance> const& stack);
#endif

    MCNAPI void _initFromPackStack(::std::vector<::PackInstance> const& stack);

#if defined(LL_PLAT_A)
    MCNAPI ::std::unordered_map<::std::string, ::PackSettingValueAndDefault> const*
    getPackSettingsNameValueMap(::mce::UUID packId) const;
#endif

    MCNAPI ::Bedrock::PubSub::Subscription registerObserver(
        ::mce::UUID packId,
        ::std::function<
            void(::std::string const&, ::std::variant<float, bool, ::std::string, ::std::vector<::std::string>> const&)>
            callback
    );

    MCNAPI void updatePackSetting(
        ::mce::UUID                                                                     packId,
        ::std::string const&                                                            name,
        ::std::variant<float, bool, ::std::string, ::std::vector<::std::string>> const& value
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptPackSettingsCache() = default;

#if !defined(LL_PLAT_A)
    explicit ScriptPackSettingsCache(::std::vector<::PackInstance> const& stack);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPackSettingsCache& operator=(ScriptPackSettingsCache const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::vector<::PackInstance> const& stack);
#endif
    // NOLINTEND
};
