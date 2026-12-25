#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/deps/core/threading/BasicLockbox.h"
#include "mc/deps/core/threading/LockboxBase.h"
#include "mc/deps/core/threading/SharedLockbox.h"
#endif
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/Subject.h"
#include "mc/locale/I18n.h"
#include "mc/locale/ImmutableLocalization.h"

// auto generated forward declare list
// clang-format off
class I18nObserver;
class Localization;
class PackAccessStrategy;
class PackManifest;
class ResourceLoadManager;
class ResourcePackManager;
#if defined(LL_PLAT_A)
namespace Bedrock::Threading { template <typename T0, typename T1> class SharedLockbox; }
#endif
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace Json { class Value; }
// clang-format on

class I18nImpl : public ::I18n {
public:
    // I18nImpl inner types declare
    // clang-format off
    struct CurrentLanguageInfo;
    // clang-format on

    // I18nImpl inner types define
    enum class NotifyMode : uchar {
        Always        = 0,
        LocaleChanged = 1,
    };

    using LockedCurrentLanguageInfo = ::Bedrock::Threading::
        SharedLockbox<::I18nImpl::CurrentLanguageInfo, LL_PLATVAL_CA(::std::shared_mutex, ::std::shared_timed_mutex)>;

    struct CurrentLanguageInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::shared_ptr<::ImmutableLocalization const> mCurrentLanguage;
        ::std::shared_ptr<::ImmutableLocalization const> mCurrentPackMetaLanguage;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::Localization const>                   mEmptyLanguage;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 176)>           mCurrentLanguageInfo;
    ::std::vector<::std::shared_ptr<::ImmutableLocalization>> mLanguages;
    ::std::vector<::std::string>                              mLanguageCodes;
    ::std::unordered_map<::std::string, ::std::string>        mLanguageNames;
#if !defined(LL_PLAT_A)
    ::Bedrock::Threading::SharedLockbox<::std::vector<::std::shared_ptr<::ImmutableLocalization>>, ::std::shared_mutex>
        mPackKeywordLanguages;
#endif
#if defined(LL_PLAT_A)
    ::ll::UntypedStorage<8, 168> mPackKeywordLanguages;
#endif
    ::std::vector<::std::string> const mPackReservedKeys;
    bool                               mLanguageSupportsHypenSplitting;
    ::ResourcePackManager*             mResourcePackManager;
    LL_PLATVAL_CA(::std::shared_mutex, ::std::shared_timed_mutex) mAdditionalTranslationsBackupMutex;
    ::std::vector<::ImmutableLocalization> mAdditionalTranslationsBackup;
    LL_PLATVAL_CA(::std::shared_mutex, ::std::shared_timed_mutex) mLocalizationMutex;
    ::Core::Subject<::I18nObserver, ::std::mutex> mSubject;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void clearLanguages() /*override*/;

    virtual ::std::vector<::std::string>
    findAvailableLanguages(::ResourcePackManager& resourcePackManager) /*override*/;

    virtual ::std::unordered_map<::std::string, ::std::string>
    findAvailableLanguageNames(::ResourcePackManager& resourcePackManager) /*override*/;

    virtual ::Bedrock::Threading::Async<void> loadLanguages(
        ::ResourcePackManager&                               resourcePackManager,
        ::Bedrock::NotNullNonOwnerPtr<::ResourceLoadManager> resourceLoadManager,
        ::std::string const&                                 initLang
    ) /*override*/;

    virtual void loadAllLanguages(::ResourcePackManager& resourcePackManager) /*override*/;

    virtual ::std::vector<::std::string>
    getLanguageCodesFromPack(::PackAccessStrategy const& accessStrategy) /*override*/;

    virtual void loadLanguageKeywordsFromPack(
        ::PackManifest const&       manifest,
        ::PackAccessStrategy const& accessStrategy
    ) /*override*/;

    virtual void loadLanguageKeywordsFromPack(
        ::PackManifest const&                                manifest,
        ::PackAccessStrategy const&                          accessStrategy,
        ::std::vector<::std::string> const&                  languageCodes,
        ::std::optional<::std::vector<::std::string>> const& additionalLocKeys
    ) /*override*/;

    virtual void appendLanguageStringsFromPack(
        ::PackManifest const&                                                            manifest,
        ::std::multimap<::std::string, ::std::pair<::std::string, ::std::string>> const& localizationMapping
    ) /*override*/;

    virtual ::std::unordered_map<::std::string, ::std::string>
    getLanguageKeywordsFromPack(::PackManifest const& manifest, ::std::string const& keyword) /*override*/;

    virtual void loadLangaugesByLocale(
        ::std::unordered_multimap<::std::string, ::std::pair<::std::string, ::std::string>> const& storeLocalization
    ) /*override*/;

    virtual void appendAdditionalTranslations(
        ::std::unordered_map<::std::string, ::std::string> const& translations,
        ::std::string const&                                      keyPrefix
    ) /*override*/;

    virtual void appendLanguageStrings(::PackAccessStrategy* accessStrategy) /*override*/;

    virtual void addI18nObserver(::I18nObserver& observer) /*override*/;

    virtual void chooseLanguage(::std::string const& code) /*override*/;

#if !defined(LL_PLAT_A)
    virtual ::std::string
    get(::std::string const&                    id,
        ::std::vector<::std::string> const&     params,
        ::std::shared_ptr<::Localization const> locale) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::std::string
    get(::std::string const&                          id,
        ::std::vector<::std::string> const&           params,
        ::std::shared_ptr<::Localization const> const locale) /*override*/;
#endif

#if !defined(LL_PLAT_A)
    virtual ::std::string
    get(::std::string const& langString, ::std::shared_ptr<::Localization const> locale) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::std::string
    get(::std::string const& langString, ::std::shared_ptr<::Localization const> const locale) /*override*/;
#endif

    virtual ::std::string getPackKeywordValue(::PackManifest const& manifest, ::std::string const& key) /*override*/;

    virtual ::std::string
    getPackKeywordValueForTelemetry(::PackManifest const& manifest, ::std::string const& key) /*override*/;

    virtual bool hasPackKeyEntry(::PackManifest const& manifest, ::std::string const& key) /*override*/;

    virtual ::std::vector<::std::string> const& getSupportedLanguageCodes() /*override*/;

    virtual ::std::string const& getLanguageName(::std::string const& code) /*override*/;

    virtual ::std::shared_ptr<::Localization const> const getLocaleFor(::std::string const& code) /*override*/;

    virtual ::std::string const& getLocaleCodeFor(::std::string const& code) /*override*/;

    virtual ::gsl::not_null<::std::shared_ptr<::Localization const>> getCurrentLanguage() /*override*/;

    virtual bool languageSupportsHypenSplitting() /*override*/;

    virtual ::std::string getLocalizedAssetFileWithFallback(
        ::std::string const& fileNamePrefix,
        ::std::string const& fileNameSuffix
    ) /*override*/;

    virtual bool isPackKeyword(::std::string const& key) /*override*/;

    virtual ~I18nImpl() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI I18nImpl();

    MCNAPI void _chooseLanguage(::std::shared_ptr<::ImmutableLocalization> chosen, ::I18nImpl::NotifyMode notify);

    MCNAPI ::std::shared_ptr<::ImmutableLocalization> _findLocaleFor(::std::string const& code);

    MCNAPI ::std::string& _getLocaleCodeFor(::std::string const& code);

    MCNAPI ::gsl::not_null<::std::shared_ptr<::ImmutableLocalization>>
    _getPackKeywordLocale(::std::string const& langCode);

#if defined(LL_PLAT_A)
    MCNAPI void _notifyLanguagesLoaded();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _findAvailableLanguages(::Json::Value const& root, ::std::vector<::std::string>& destination);

    MCNAPI static ::std::string _generatePackKeyPrefix(::PackManifest const& manifest);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $clearLanguages();

    MCNAPI ::std::vector<::std::string> $findAvailableLanguages(::ResourcePackManager& resourcePackManager);

    MCNAPI ::std::unordered_map<::std::string, ::std::string>
    $findAvailableLanguageNames(::ResourcePackManager& resourcePackManager);

    MCNAPI ::Bedrock::Threading::Async<void> $loadLanguages(
        ::ResourcePackManager&                               resourcePackManager,
        ::Bedrock::NotNullNonOwnerPtr<::ResourceLoadManager> resourceLoadManager,
        ::std::string const&                                 initLang
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $loadAllLanguages(::ResourcePackManager& resourcePackManager);

    MCNAPI ::std::vector<::std::string> $getLanguageCodesFromPack(::PackAccessStrategy const& accessStrategy);

    MCNAPI void
    $loadLanguageKeywordsFromPack(::PackManifest const& manifest, ::PackAccessStrategy const& accessStrategy);

    MCNAPI void $loadLanguageKeywordsFromPack(
        ::PackManifest const&                                manifest,
        ::PackAccessStrategy const&                          accessStrategy,
        ::std::vector<::std::string> const&                  languageCodes,
        ::std::optional<::std::vector<::std::string>> const& additionalLocKeys
    );

    MCNAPI void $appendLanguageStringsFromPack(
        ::PackManifest const&                                                            manifest,
        ::std::multimap<::std::string, ::std::pair<::std::string, ::std::string>> const& localizationMapping
    );

    MCNAPI ::std::unordered_map<::std::string, ::std::string>
    $getLanguageKeywordsFromPack(::PackManifest const& manifest, ::std::string const& keyword);

    MCNAPI void $loadLangaugesByLocale(
        ::std::unordered_multimap<::std::string, ::std::pair<::std::string, ::std::string>> const& storeLocalization
    );

    MCNAPI void $appendAdditionalTranslations(
        ::std::unordered_map<::std::string, ::std::string> const& translations,
        ::std::string const&                                      keyPrefix
    );

    MCNAPI void $appendLanguageStrings(::PackAccessStrategy* accessStrategy);

    MCNAPI void $addI18nObserver(::I18nObserver& observer);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $chooseLanguage(::std::string const& code);

#if !defined(LL_PLAT_A)
    MCAPI ::std::string $get(
        ::std::string const&                    id,
        ::std::vector<::std::string> const&     params,
        ::std::shared_ptr<::Localization const> locale
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::string $get(
        ::std::string const&                          id,
        ::std::vector<::std::string> const&           params,
        ::std::shared_ptr<::Localization const> const locale
    );
#endif

#if !defined(LL_PLAT_A)
    MCAPI ::std::string $get(::std::string const& langString, ::std::shared_ptr<::Localization const> locale);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::string $get(::std::string const& langString, ::std::shared_ptr<::Localization const> const locale);
#endif

    MCNAPI ::std::string $getPackKeywordValue(::PackManifest const& manifest, ::std::string const& key);

    MCNAPI ::std::string $getPackKeywordValueForTelemetry(::PackManifest const& manifest, ::std::string const& key);

    MCNAPI bool $hasPackKeyEntry(::PackManifest const& manifest, ::std::string const& key);

    MCNAPI ::std::vector<::std::string> const& $getSupportedLanguageCodes();

    MCNAPI ::std::string const& $getLanguageName(::std::string const& code);

    MCNAPI ::std::shared_ptr<::Localization const> const $getLocaleFor(::std::string const& code);

    MCNAPI ::std::string const& $getLocaleCodeFor(::std::string const& code);

    MCNAPI ::gsl::not_null<::std::shared_ptr<::Localization const>> $getCurrentLanguage();

    MCNAPI bool $languageSupportsHypenSplitting();

    MCNAPI ::std::string
    $getLocalizedAssetFileWithFallback(::std::string const& fileNamePrefix, ::std::string const& fileNameSuffix);

    MCNAPI bool $isPackKeyword(::std::string const& key);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
