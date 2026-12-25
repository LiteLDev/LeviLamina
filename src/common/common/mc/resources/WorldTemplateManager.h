#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/resources/interface/IWorldTemplateManager.h"

// auto generated forward declare list
// clang-format off
class IWorldTemplateManagerInitializer;
#if !defined(LL_PLAT_S)
class Pack;
#endif
class WorldTemplateCollectionView;
namespace Bedrock::PubSub { class Subscription; }
#if defined(LL_PLAT_A)
namespace Core { template <typename T0> class PathBuffer; }
#endif
namespace mce { class UUID; }
struct PackIdVersion;
struct WorldTemplateInfo;
struct WorldTemplateManagerInitData;
// clang-format on

class WorldTemplateManager : public ::IWorldTemplateManager {
public:
    // WorldTemplateManager inner types define
    using SortMethod = ::std::function<
        bool(::std::unique_ptr<::WorldTemplateInfo const> const&, ::std::unique_ptr<::WorldTemplateInfo const> const&)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48>                                       mUnkd81320;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)>  mUnk523e63;
    ::ll::UntypedStorage<1, 1>                                        mUnk623340;
    ::ll::UntypedStorage<1, 1>                                        mUnk440f44;
    ::ll::UntypedStorage<8, 616>                                      mUnkd41a81;
    ::ll::UntypedStorage<8, 8>                                        mUnkbf3753;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk7871b2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 88)>                   mUnk843320;
    ::ll::UntypedStorage<8, 8>                                        mUnk41fa52;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WorldTemplateManager() /*override*/;

    virtual void flushResourceLoaderTasks() /*override*/;

    virtual void populateWorldTemplates() /*override*/;

    virtual uint64 getWorldTemplateSize() const /*override*/;

    virtual ::WorldTemplateInfo const& getWorldTemplateAtIndex(int index) const /*override*/;

    virtual ::std::vector<::std::unique_ptr<::WorldTemplateInfo const>> const& getLocalTemplates() const /*override*/;

    virtual ::WorldTemplateInfo const*
    findInstalledWorldTemplateByUUID(::std::vector<::mce::UUID> const& packUUIDs) const /*override*/;

    virtual ::WorldTemplateInfo const* findInstalledWorldTemplate(::PackIdVersion const& packIdentityToFind) const
        /*override*/;

    virtual void forEachWorldTemplate(::std::function<void(::WorldTemplateInfo const&)> const& callback) const
        /*override*/;

    virtual bool isWorldTemplateInstalled(::mce::UUID const& uuid) const /*override*/;

    virtual void deleteWorldTemplateAndFiles(::PackIdVersion const& packIdentity) /*override*/;

    virtual bool isInitialized() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription registerModifiedCallback(
        ::std::function<void(::std::pair<::std::string, bool> const&)> newCallbackFunction
    ) /*override*/;

    virtual ::WorldTemplateCollectionView createView(::mce::UUID const& toView) const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI WorldTemplateManager(::std::unique_ptr<::IWorldTemplateManagerInitializer> initializer, bool initAsync);

    MCNAPI void _initialize(::WorldTemplateManagerInitData&& data);

#if defined(LL_PLAT_A)
    MCNAPI void _onStorageDirectoryChanged();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void addKnownPackFromImport(::Pack const& pack);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void deleteWorldTemplate(::PackIdVersion const& packIdentity);

    MCNAPI ::WorldTemplateInfo const* findWorldTemplateAtIndex(int index);

    MCNAPI ::std::vector<::PackIdVersion> const& getLocalPremiumPackIds() const;

    MCNAPI ::Core::PathBuffer<::std::string> getWorldTemplatesPath() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::vector<::gsl::not_null<::std::shared_ptr<::Pack const>>>
    loadPacksForTemplate(::WorldTemplateInfo const& info);

    MCNAPI void onStorageDirectoryChanged();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setSortMethod(
        ::std::function<bool(
            ::std::unique_ptr<::WorldTemplateInfo const> const&,
            ::std::unique_ptr<::WorldTemplateInfo const> const&
        )> sort
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void setWorldIconAllowListPath(::WorldTemplateInfo const& info, ::std::string path);

    MCNAPI void sortWorldTemplates();

    MCNAPI void update();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldTemplateManager& operator=(WorldTemplateManager const&);
    WorldTemplateManager();
    WorldTemplateManager(WorldTemplateManager const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::unique_ptr<::IWorldTemplateManagerInitializer> initializer, bool initAsync);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $flushResourceLoaderTasks();

    MCNAPI void $populateWorldTemplates();

    MCNAPI uint64 $getWorldTemplateSize() const;

    MCNAPI ::WorldTemplateInfo const& $getWorldTemplateAtIndex(int index) const;

    MCNAPI ::std::vector<::std::unique_ptr<::WorldTemplateInfo const>> const& $getLocalTemplates() const;

    MCNAPI ::WorldTemplateInfo const*
    $findInstalledWorldTemplateByUUID(::std::vector<::mce::UUID> const& packUUIDs) const;

    MCNAPI ::WorldTemplateInfo const* $findInstalledWorldTemplate(::PackIdVersion const& packIdentityToFind) const;

    MCNAPI void $forEachWorldTemplate(::std::function<void(::WorldTemplateInfo const&)> const& callback) const;

    MCNAPI bool $isWorldTemplateInstalled(::mce::UUID const& uuid) const;

    MCNAPI void $deleteWorldTemplateAndFiles(::PackIdVersion const& packIdentity);

    MCNAPI bool $isInitialized() const;

    MCNAPI ::Bedrock::PubSub::Subscription
    $registerModifiedCallback(::std::function<void(::std::pair<::std::string, bool> const&)> newCallbackFunction);

    MCNAPI ::WorldTemplateCollectionView $createView(::mce::UUID const& toView) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
