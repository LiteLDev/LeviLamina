#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/ReflectionCtx.h"
#include "mc/deps/core/file/PathBuffer.h"

// auto generated forward declare list
// clang-format off
class PackManifest;
class PackSettings;
#if defined(LL_PLAT_A)
namespace Bedrock::PubSub { class Subscription; }
#endif
namespace Bedrock::PubSub { template <typename T0, typename T1, auto T2> class Publisher; }
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
namespace Core { class Path; }
namespace Core { class PathView; }
namespace SharedTypes::v1_26_40::PackSettingsDefinition { struct Document; }
#if !defined(LL_PLAT_A)
namespace brstd { template <typename T0, typename T1> class basic_cstring_view; }
#endif
namespace mce { class UUID; }
#if !defined(LL_PLAT_S)
struct PackSettingValueAndDefault;
#endif
// clang-format on

class PackSettingsFactory {
public:
    // PackSettingsFactory inner types declare
    // clang-format off
    struct Stats;
    // clang-format on

    // PackSettingsFactory inner types define
    using PackIdToSettingsMap = ::std::unordered_map<::mce::UUID, ::std::unique_ptr<::PackSettings>>;

    struct Stats {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnk8c22de;
        ::ll::UntypedStorage<4, 4> mUnkbb6885;
        ::ll::UntypedStorage<4, 4> mUnk63c315;
        ::ll::UntypedStorage<4, 4> mUnk448b1c;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Stats& operator=(Stats const&);
        Stats();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    uint64 const                                                        mMaxGlobalPackSettingEntriesPerFile;
    ::Core::PathBuffer<::std::string>                                   mGlobalPackSettingsPath;
    ::PackSettingsFactory::Stats                                        mStats;
    ::cereal::ReflectionCtx                                             mReflectionCtx;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(264, 240)> mLoader;
    ::std::shared_ptr<::Bedrock::PubSub::Publisher<
        void(
            ::mce::UUID const&,
            ::std::string const&,
            ::std::variant<float, bool, ::std::string, ::std::vector<::std::string>> const&
        ),
        ::Bedrock::PubSub::ThreadModel::MultiThreaded,
        0>>
        mOnChangePublisher;
    ::std::unique_ptr<
        ::std::unordered_map<::mce::UUID, ::std::unique_ptr<::PackSettings, ::std::default_delete<::PackSettings>>>>
        mGlobalPackSettings;
    ::std::unordered_map<::std::string, ::std::unordered_map<::mce::UUID, ::std::unique_ptr<::PackSettings>>>
                                                                                 mWorldPackSettings;
    ::std::unique_ptr<::SharedTypes::v1_26_40::PackSettingsDefinition::Document> mGlobalUserOverrides;
    ::std::unordered_map<::std::string, ::std::unique_ptr<::SharedTypes::v1_26_40::PackSettingsDefinition::Document>>
        mPerWorldUserOverrides;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PackSettingsFactory();

    virtual uint64 getAccessTimestamp() const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI
    PackSettingsFactory(uint64 maxGlobalPackSettingEntriesPerFile, ::std::optional<::Core::PathView> globalPathRoot);

    MCNAPI ::PackSettings* _getGlobalPackSettings(::PackManifest const& manifest);

    MCNAPI ::PackSettings*
    _getWorldPackSettings(::PackManifest const& manifest, ::std::optional<::std::string> worldId);

    MCNAPI ::std::unique_ptr<::SharedTypes::v1_26_40::PackSettingsDefinition::Document>
    _loadUserOverridesFromFile(::Core::Path const& path) const;

#if !defined(LL_PLAT_S)
    MCNAPI bool _saveUserOverridesToFile(
        ::SharedTypes::v1_26_40::PackSettingsDefinition::Document doc,
        ::Core::Path const&                                       path
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _syncPackSettingsToSaveDoc(
        ::mce::UUID                                                packId,
        ::PackSettings const&                                      packSettings,
        ::SharedTypes::v1_26_40::PackSettingsDefinition::Document& userOverrides,
        bool                                                       includeTimestamp
    ) const;
#endif

    MCAPI ::PackSettings* getPackSettings(::PackManifest const& manifest, ::std::optional<::std::string> worldId);

    MCNAPI bool loadPerWorldUserOverrides(::std::string const& worldId, ::Core::Path const& worldPath);

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::PubSub::Subscription registerObserver(
        ::std::function<void(
            ::mce::UUID const&,
            ::std::string const&,
            ::std::variant<float, bool, ::std::string, ::std::vector<::std::string>> const&
        )> callback
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool saveGlobalUserOverrides();

    MCNAPI bool savePerWorldUserOverrides(::std::string const& worldId, ::Core::Path const& worldPath);

    MCNAPI ::std::string serializePackSettingsNameValueMap(
        ::std::unordered_map<::std::string, ::PackSettingValueAndDefault> const& packSettingsNameValueMap
    ) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PackSettingsFactory(::PackSettingsFactory const&) = default;

    PackSettingsFactory(::PackSettingsFactory&&) = default;

    ::PackSettingsFactory& operator=(::PackSettingsFactory const&) = default;

    ::PackSettingsFactory& operator=(::PackSettingsFactory&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PackSettingsFactory();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static void _syncPackSettingsToSaveDoc(
        ::mce::UUID                                                packId,
        ::PackSettings const&                                      packSettings,
        ::SharedTypes::v1_26_40::PackSettingsDefinition::Document& userOverrides,
        bool                                                       includeTimestamp
    );
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::brstd::basic_cstring_view<char, ::std::char_traits<char>> const&
    GLOBAL_RESOURCE_PACK_SETTINGS_FILENAME();

    MCNAPI static ::brstd::basic_cstring_view<char, ::std::char_traits<char>> const&
    WORLD_BEHAVIOR_PACK_SETTINGS_FILENAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(uint64 maxGlobalPackSettingEntriesPerFile, ::std::optional<::Core::PathView> globalPathRoot);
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
    MCNAPI uint64 $getAccessTimestamp() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
