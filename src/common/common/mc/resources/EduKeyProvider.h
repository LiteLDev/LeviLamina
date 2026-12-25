#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/platform/brstd/move_only_function.h"
#endif
#include "mc/resources/IContentAccessibilityProvider.h"
#if !defined(LL_PLAT_A)
#include "mc/resources/IContentKeyProvider.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class ContentIdentity;
#endif
// clang-format on

class EduKeyProvider : public ::IContentAccessibilityProvider {
public:
    // EduKeyProvider inner types define
#if !defined(LL_PLAT_A)
    using GetBool = ::brstd::move_only_function<bool() const>;

    using Getter = ::brstd::move_only_function<::std::string() const>;
#endif

public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<8, 64> mUnkeab751;
    ::ll::UntypedStorage<8, 64> mUnkcf16d4;
    ::ll::UntypedStorage<8, 64> mUnkd89306;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~EduKeyProvider() /*override*/ = default;

    virtual bool canAccess(::ContentIdentity const&) const /*override*/;

    virtual ::std::string getContentKey(::ContentIdentity const&) const /*override*/;

    virtual ::std::string getAlternateContentKey(::ContentIdentity const&) const /*override*/;

    virtual void setTempContentKeys(::std::unordered_map<::ContentIdentity, ::std::string> const&) /*override*/;

    virtual void clearTempContentKeys() /*override*/;

    virtual bool requireEncryptedReads() const /*override*/;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    EduKeyProvider(::brstd::move_only_function<::std::string() const>, ::brstd::move_only_function<bool() const>);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    EduKeyProvider& operator=(EduKeyProvider const&);
    EduKeyProvider();
    EduKeyProvider(EduKeyProvider const&);
#endif

#if defined(LL_PLAT_A)
    EduKeyProvider();
#endif
    // NOLINTEND
};
