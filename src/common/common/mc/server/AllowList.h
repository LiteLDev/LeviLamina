#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/UUID.h"
#include "mc/server/AllowListEntry.h"
#include "mc/server/IJsonSerializable.h"

// auto generated forward declare list
// clang-format off
namespace Json { class Value; }
// clang-format on

class AllowList : public ::IJsonSerializable {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::AllowListEntry> mEntries;
    ::std::function<void()>         mSyncCallback;
    bool                            mIsEnabled;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Json::Value serialize() const /*override*/;

    virtual void deserialize(::Json::Value const& root) /*override*/;

    virtual ~AllowList() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI explicit AllowList(::std::function<void()> syncCallback);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool addByNsaId(::std::string_view nsaId);

    MCNAPI bool addByPsnId(::std::string_view psnId);

    MCNAPI bool addByXuid(::std::string_view xuid);
#endif

    MCNAPI bool isAllowed(
        ::mce::UUID const& uuid,
        ::std::string_view xuid,
        ::std::string_view psnId,
        ::std::string_view nsaId
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI bool isEnabled();

    MCNAPI bool isIgnoringPlayerLimit(::mce::UUID const& uuid, ::std::string_view xuid) const;
#endif

#if defined(LL_PLAT_S)
    MCNAPI bool removeByName(::std::string_view name);

    MCNAPI bool removeEntry(
        ::std::string_view name,
        ::std::string_view xuid,
        ::std::string_view psnId,
        ::std::string_view nintendoId
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setIsEnabled(bool isEnabled);
#endif

    MCNAPI bool tryUpdateEntries(
        ::std::string_view name,
        ::std::string_view xuid,
        ::std::string_view psnId,
        ::std::string_view nsaId,
        bool               ignorePlayerLimit
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AllowList() = default;

#if defined(LL_PLAT_S)
    explicit AllowList(::std::function<void()> syncCallback);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::std::function<void()> syncCallback);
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
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Json::Value $serialize() const;

    MCNAPI void $deserialize(::Json::Value const& root);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
