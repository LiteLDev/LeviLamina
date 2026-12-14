#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/resource/PackIdVersion.h"

// auto generated forward declare list
// clang-format off
class IEntitlement;
class PackManifest;
class PersonaClient;
#if defined(LL_PLAT_A)
struct SkinPackMeta;
#endif
// clang-format on

class SkinPackModel {
public:
    // member variables
    // NOLINTBEGIN
    ::PersonaClient&                                   mPersonaClient;
    ::IEntitlement const*                              mEntitlement;
    ::PackIdVersion                                    mPackIdentity;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(2080, 2616)> mSkinPackMetaData;
    int                                                mFirstVisibleSkinIndex;
    int                                                mSelectedSkinIndex;
    bool                                               mIsOfflineLoaded;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SkinPackModel();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SkinPackModel(
        ::PackManifest const& manifest,
        ::PersonaClient&      skinRepoInterface,
        ::IEntitlement const* entitlement,
        bool                  isOfflineLoaded
    );

    MCNAPI SkinPackModel(
        ::PackIdVersion const& packIdentity,
        ::PersonaClient&       skinRepoInterface,
        ::IEntitlement const*  entitlement
    );

#if defined(LL_PLAT_A)
    MCNAPI void decrementFirstVisibleSkinIndex(int amount);

    MCNAPI int getFirstVisibleSkinIndex() const;
#endif

    MCNAPI ::std::string const& getLocName() const;

#if defined(LL_PLAT_A)
    MCNAPI ::SkinPackMeta const& getMetaData() const;
#endif

    MCNAPI int getNumSkins() const;

#if defined(LL_PLAT_A)
    MCNAPI ::PackIdVersion const& getPackIdentity() const;
#endif

    MCNAPI ::std::string const& getSkinName(int skinIndex) const;

    MCNAPI void incrementFirstVisibleSkinIndex(int amount);

#if defined(LL_PLAT_A)
    MCNAPI bool isCustomSkinPack() const;

    MCNAPI bool isInPackage() const;

    MCNAPI bool isLimitedUsageSkinPack() const;

    MCNAPI bool isOfflineOrSideLoaded() const;

    MCNAPI bool isSideLoaded() const;

    MCNAPI bool isSkinLocked(int skinIndex) const;

    MCNAPI bool isSkinPackOwned() const;

    MCNAPI bool isValid() const;

    MCNAPI bool isVanillaSkinPack() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SkinPackModel& operator=(SkinPackModel const&);
    SkinPackModel();
    SkinPackModel(SkinPackModel const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::PackManifest const& manifest,
        ::PersonaClient&      skinRepoInterface,
        ::IEntitlement const* entitlement,
        bool                  isOfflineLoaded
    );

    MCNAPI void* $constructor(
        ::PackIdVersion const& packIdentity,
        ::PersonaClient&       skinRepoInterface,
        ::IEntitlement const*  entitlement
    );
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
    MCNAPI static void** $vftable();
    // NOLINTEND
};
