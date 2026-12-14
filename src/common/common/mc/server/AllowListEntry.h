#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/UUID.h"
#include "mc/server/IJsonSerializable.h"

// auto generated forward declare list
// clang-format off
namespace Json { class Value; }
// clang-format on

class AllowListEntry : public ::IJsonSerializable {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mName;
    ::mce::UUID   mUuid;
    ::std::string mXuid;
    ::std::string mPsnId;
    ::std::string mNsaId;
    bool          mIgnoresPlayerLimit;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Json::Value serialize() const /*override*/;

    virtual void deserialize(::Json::Value const& root) /*override*/;

    virtual ~AllowListEntry() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI AllowListEntry(
        ::std::string name,
        ::mce::UUID   uuid,
        ::std::string xuid,
        ::std::string psnId,
        ::std::string nsaId,
        bool          ignorePLayerLimit
    );
#endif

#if defined(LL_PLAT_S)
    MCNAPI ::AllowListEntry& operator=(::AllowListEntry&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI AllowListEntry(::AllowListEntry const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit AllowListEntry(::Json::Value const&);

    explicit AllowListEntry(::std::string);

#if defined(LL_PLAT_A)
    AllowListEntry(
        ::std::string name,
        ::mce::UUID   uuid,
        ::std::string xuid,
        ::std::string psnId,
        ::std::string nsaId,
        bool          ignorePLayerLimit
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    AllowListEntry& operator=(AllowListEntry const&);
    AllowListEntry();
    AllowListEntry(AllowListEntry const&);
#endif

#if defined(LL_PLAT_C)
    AllowListEntry();
#endif

#if defined(LL_PLAT_A)
    AllowListEntry& operator=(AllowListEntry const&);
    AllowListEntry();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::string name,
        ::mce::UUID   uuid,
        ::std::string xuid,
        ::std::string psnId,
        ::std::string nsaId,
        bool          ignorePLayerLimit
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::AllowListEntry const&);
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
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
