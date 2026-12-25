#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Core { class Path; }
// clang-format on

class ILocalizationDictionary {
public:
    // ILocalizationDictionary inner types define
#if !defined(LL_PLAT_A)
    using LocalizationMap = ::std::unordered_multimap<::std::string, ::std::pair<::std::string, ::std::string>>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk408aea;
    ::ll::UntypedStorage<8, 8>                     mUnkb9ff6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkcf9bef;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~ILocalizationDictionary() = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~ILocalizationDictionary();
#endif

    virtual ::std::string getLocString(::std::string const& locKey) const = 0;

    virtual bool isLocalizationReady() const = 0;

    virtual void _updateLoc() = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI bool _updateLocPath(::Core::Path const& locFilePath);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void updateLoc();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ILocalizationDictionary() = default;

    explicit ILocalizationDictionary(::Core::Path const& locFilePath);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ILocalizationDictionary& operator=(ILocalizationDictionary const&);
    ILocalizationDictionary(ILocalizationDictionary const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
