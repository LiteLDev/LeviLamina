#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Json { class Value; }
#if defined(LL_PLAT_A)
namespace mce { class UUID; }
struct PackIdVersion;
#endif
// clang-format on

class WorldPackHistory {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48>                    mUnk2d259b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb280fa;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk48b74a;
    ::ll::UntypedStorage<4, 4>                     mUnka03e83;
    ::ll::UntypedStorage<1, 1>                     mUnke649e8;
    ::ll::UntypedStorage<8, 16>                    mUnkb4687e;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI WorldPackHistory();
#endif

    MCNAPI WorldPackHistory(::WorldPackHistory const&);

    MCNAPI ~WorldPackHistory();

#if defined(LL_PLAT_A)
    MCNAPI bool getCanBeRedownloaded() const;

    MCNAPI ::std::unordered_map<::std::string, ::std::string> const& getLocalizedNames() const;

    MCNAPI ::mce::UUID const& getSourceUUID() const;

    MCNAPI int getSubpackCount() const;

    MCNAPI ::std::string const& getUnlocalizedName() const;

    MCNAPI bool hasLocalizedNames() const;

    MCNAPI bool hasSourceUUID() const;

    MCNAPI bool hasSubpacks() const;
#endif

    MCNAPI bool initializeFromJson(::Json::Value const& value);

#if defined(LL_PLAT_A)
    MCNAPI void setCanBeRedownloaded(bool canBeRedownloaded);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void setLocalizedNames(::std::unordered_map<::std::string, ::std::string> localizedMap);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setPackIdVersion(::PackIdVersion const& packIdVersion);

    MCNAPI void setSourceUUID(::mce::UUID const& sourceUUID);

    MCNAPI void setSubpackCount(int count);
#endif

    MCNAPI void setUnlocalizedName(::std::string const& unlocalizedName);

    MCNAPI ::Json::Value toJsonValue() const;

#if defined(LL_PLAT_C)
    MCNAPI ::WorldPackHistory& operator=(::WorldPackHistory const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI WorldPackHistory(::WorldPackHistory&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WorldPackHistory() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    WorldPackHistory& operator=(WorldPackHistory const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::WorldPackHistory const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::WorldPackHistory&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
