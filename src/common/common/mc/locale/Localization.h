#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class PackAccessStrategy;
#endif
class ResourcePackManager;
namespace Core { template <typename T0> class PathBuffer; }
struct OptionalString;
// clang-format on

class Localization {
public:
    // Localization inner types define
    using Map = ::std::map<::std::string, ::std::string>;

    using StoreLocMap = ::std::unordered_multimap<::std::string, ::std::pair<::std::string, ::std::string>>;

public:
    // member variables
    // NOLINTBEGIN
    bool const                                                                       mCommaSeperator;
    ::std::string const                                                              mDigitGroupSeparator;
    ::std::string const                                                              mCode;
    ::std::map<::std::string, ::std::string>                                         mStrings;
    ::std::map<::std::string, ::std::string>                                         mCaseSensitiveCache;
    ::std::unique_ptr<LL_PLATVAL_CA(::std::shared_mutex, ::std::shared_timed_mutex)> mCaseSensitiveCacheMutex;
    bool                                                                             mMayContainIdentifier;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Localization(::Localization const& rhs);

    MCNAPI Localization(::Localization&& rhs);

    MCNAPI explicit Localization(::std::string const& code);

    MCNAPI Localization(::std::string const& code, ::Localization const* fallbackLocale);

    MCNAPI ~Localization();

    LL_PLATVAL_CA(MCAPI, MCNAPI)::OptionalString _get(
        ::std::string const&                id,
        ::std::vector<::std::string> const& params
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::OptionalString _getSimple(::std::string const& id) const;

#if !defined(LL_PLAT_A)
    MCNAPI void addKeys(::Localization&& from);
#endif

    MCNAPI void appendTranslations(::Localization const& other);

    MCNAPI void appendTranslations(
        ::std::string const&                fileContent,
        ::std::vector<::std::string> const& blockedKeys,
        ::std::vector<::std::string> const& allowedKeys,
        ::std::string const&                keyPrefix
    );

#if !defined(LL_PLAT_A)
    MCNAPI void appendTranslations(
        ::std::unordered_multimap<::std::string, ::std::pair<::std::string, ::std::string>> const& locStrings
    );
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool get(::std::string const& id, ::std::string& out, ::std::vector<::std::string> const& params) const;

#if defined(LL_PLAT_A)
    MCNAPI bool getCommaSeperator() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::string const getDigitGroupSeparator() const;
#endif

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::std::string getFullLanguageCode() const;

#if !defined(LL_PLAT_S)
    MCNAPI ::std::string getIETFLanguageCode() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::string getLanguageCode() const;

    MCNAPI ::std::string getRegionCode() const;

    MCNAPI bool getStringIdExists(::std::string const& key) const;

    MCNAPI bool isLocReady() const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void loadFromPack(
        ::std::string const&                keyPrefix,
        ::PackAccessStrategy const&         accessStrategy,
        ::std::vector<::std::string> const& allowedKeys
    );
#endif

    MCNAPI void loadFromResourcePackManager(
        ::ResourcePackManager&              resourcePackManager,
        ::std::vector<::std::string> const& blockedKeys
    );

#if !defined(LL_PLAT_A)
    MCNAPI void replaceIdentifiers();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Localization& operator=(Localization const&);
    Localization();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::string _getDigitGroupSeparator(::std::string const& langCode);

    MCNAPI static bool _isCommaSeperatedLanguage(::std::string const& langCode);

    MCNAPI static ::Core::PathBuffer<::std::string> getLangFilePath(::std::string const& langCode);

    MCNAPI static ::std::string getLanguageCode(::std::string const& fullCode);

#if !defined(LL_PLAT_S)
    MCNAPI static ::std::string getRegionCode(::std::string const& fullCode);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static bool isFormattedString(::std::string const& id);

    MCNAPI static bool isValidLanguageCode(::std::string const& code);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static void replaceTokens(::std::string& string, ::std::vector<::std::string> const& params);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Localization const& rhs);

    MCNAPI void* $constructor(::Localization&& rhs);

    MCNAPI void* $constructor(::std::string const& code);

    MCNAPI void* $constructor(::std::string const& code, ::Localization const* fallbackLocale);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
