#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/resource/PackOrigin.h"
#include "mc/deps/core/resource/PackType.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/resources/IPackSourceFactory.h"
#include "mc/resources/RealmsUnknownPackSources.h"

// auto generated forward declare list
// clang-format off
class CompositePackSource;
class DirectoryPackSource;
class IInPackagePacks;
class IPackIOProvider;
class IWorldTemplateManager;
class InPackagePackSource;
class Pack;
class PackSource;
#if !defined(LL_PLAT_S)
class TreatmentPackSource;
#endif
class WorldHistoryPackSource;
class WorldTemplateCollectionView;
class WorldTemplatePackSource;
namespace Core { class Path; }
namespace PackCommand { class IPackCommandPipeline; }
namespace Realms { class RealmsServicePackSource; }
namespace mce { class UUID; }
struct PackIdVersion;
#if defined(LL_PLAT_A)
struct PackSourceOptions;
#endif
// clang-format on

class PackSourceFactory : public ::IPackSourceFactory {
public:
    // PackSourceFactory inner types define
    template <typename T0>
    struct SourcesList {};

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(104, 64)>                    mTreatmentPackSources;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(104, 64)>                    mDirectoryPackSources;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(104, 64)>                    mInPackagePackSources;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(104, 64)>                    mWorldHistoryPackSources;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(104, 64)>                    mWorldTemplatePackSources;
    ::RealmsUnknownPackSources                                         mRealmsUnknownPackSources;
    ::std::shared_ptr<::IInPackagePacks>                               mInPackagePacksProvider;
    ::std::unique_ptr<::IPackIOProvider> const                         mIO;
    ::Bedrock::NotNullNonOwnerPtr<::PackCommand::IPackCommandPipeline> mCommands;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PackSourceFactory() /*override*/;

#if !defined(LL_PLAT_S)
    virtual ::TreatmentPackSource&
    createTreatmentPackSource(::Core::Path const& path, ::PackType packType) /*override*/;

    virtual ::TreatmentPackSource* getTreatmentPackSource(::Core::Path const& path, ::PackType packType) const
        /*override*/;

    virtual void removeFromTreatmentPackSource(::Core::Path const& fullPathToPack) /*override*/;
#endif

    virtual ::WorldTemplatePackSource& createWorldTemplatePackSource(
        ::Bedrock::NotNullNonOwnerPtr<::IWorldTemplateManager const> const& worldTemplateManager,
        ::mce::UUID const&                                                  worldTemplateId,
        ::PackType                                                          packType,
        ::PackOrigin                                                        packOrigin
    ) /*override*/;

    virtual ::WorldTemplatePackSource& createWorldTemplatePackSource(
        ::std::unique_ptr<::WorldTemplateCollectionView> view,
        ::mce::UUID const&                               worldTemplateId,
        ::PackType                                       packType,
        ::PackOrigin                                     packOrigin
    ) /*override*/;

    virtual ::WorldTemplatePackSource*
    getWorldTemplatePackSource(::mce::UUID const& worldTemplateId, ::PackType packType) const /*override*/;

    virtual ::DirectoryPackSource& createDirectoryPackSource(
        ::Core::Path const& path,
        ::PackType          packType,
        ::PackOrigin        packOrigin,
        bool                isDevDirectory
    ) /*override*/;

    virtual ::DirectoryPackSource* getDirectoryPackSource(::Core::Path const& path, ::PackType packType) const
        /*override*/;

    virtual ::InPackagePackSource& createInPackagePackSource(::PackType packType) /*override*/;

    virtual ::InPackagePackSource* getInPackagePackSource(::PackType packType) /*override*/;

    virtual ::WorldHistoryPackSource&
    createWorldHistoryPackSource(::Core::Path const& pathToWorld, ::PackType packType) /*override*/;

    virtual ::WorldHistoryPackSource*
    getWorldHistoryPackSource(::Core::Path const& pathToWorld, ::PackType packType) const /*override*/;

    virtual ::DirectoryPackSource* getDirectoryPackSourceContaining(::PackIdVersion const& packId) const /*override*/;

    virtual void removeFromDirectoryPackSource(::Core::Path const& fullPathToPack) /*override*/;

    virtual ::std::unique_ptr<::Realms::RealmsServicePackSource> createRealmsServicePackSource(
        int64                                                       realmId,
        ::PackType                                                  packType,
        ::std::vector<::gsl::not_null<::std::shared_ptr<::Pack>>>&& servicePackData
    ) /*override*/;

    virtual ::std::unique_ptr<::CompositePackSource>
    createCompositePackSource(::std::vector<::PackSource*> sources) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PackSourceFactory(
        ::gsl::not_null<::std::shared_ptr<::IInPackagePacks> const>        inPackagePacks,
        ::std::unique_ptr<::IPackIOProvider>                               io,
        ::Bedrock::NotNullNonOwnerPtr<::PackCommand::IPackCommandPipeline> commands
    );

#if !defined(LL_PLAT_A)
    MCNAPI ::std::unique_ptr<::DirectoryPackSource> createOwnedDirectoryPackSource(
        ::Core::Path const& path,
        ::PackType          packType,
        ::PackOrigin        packOrigin,
        bool                isDevDirectory
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::PackSourceOptions createPackSourceOptions();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void deleteDirectoryPackSourcesFromDirectory(::Core::Path const& directoryPath);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::RealmsUnknownPackSources& getRealmsUnknownPackSources();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PackSourceFactory();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::gsl::not_null<::std::shared_ptr<::IInPackagePacks> const>        inPackagePacks,
        ::std::unique_ptr<::IPackIOProvider>                               io,
        ::Bedrock::NotNullNonOwnerPtr<::PackCommand::IPackCommandPipeline> commands
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ::TreatmentPackSource& $createTreatmentPackSource(::Core::Path const& path, ::PackType packType);

    MCNAPI ::TreatmentPackSource* $getTreatmentPackSource(::Core::Path const& path, ::PackType packType) const;

    MCNAPI void $removeFromTreatmentPackSource(::Core::Path const& fullPathToPack);
#endif

    MCNAPI ::WorldTemplatePackSource& $createWorldTemplatePackSource(
        ::Bedrock::NotNullNonOwnerPtr<::IWorldTemplateManager const> const& worldTemplateManager,
        ::mce::UUID const&                                                  worldTemplateId,
        ::PackType                                                          packType,
        ::PackOrigin                                                        packOrigin
    );

    MCNAPI ::WorldTemplatePackSource& $createWorldTemplatePackSource(
        ::std::unique_ptr<::WorldTemplateCollectionView> view,
        ::mce::UUID const&                               worldTemplateId,
        ::PackType                                       packType,
        ::PackOrigin                                     packOrigin
    );

    MCNAPI ::WorldTemplatePackSource*
    $getWorldTemplatePackSource(::mce::UUID const& worldTemplateId, ::PackType packType) const;

    LL_PLATVAL_CA(MCNAPI, MCAPI)::DirectoryPackSource& $createDirectoryPackSource(
        ::Core::Path const& path,
        ::PackType          packType,
        ::PackOrigin        packOrigin,
        bool                isDevDirectory
    );

    MCNAPI ::DirectoryPackSource* $getDirectoryPackSource(::Core::Path const& path, ::PackType packType) const;

    MCNAPI ::InPackagePackSource& $createInPackagePackSource(::PackType packType);

    MCNAPI ::InPackagePackSource* $getInPackagePackSource(::PackType packType);

    MCNAPI ::WorldHistoryPackSource&
    $createWorldHistoryPackSource(::Core::Path const& pathToWorld, ::PackType packType);

    MCNAPI ::WorldHistoryPackSource*
    $getWorldHistoryPackSource(::Core::Path const& pathToWorld, ::PackType packType) const;

    MCNAPI ::DirectoryPackSource* $getDirectoryPackSourceContaining(::PackIdVersion const& packId) const;

    MCNAPI void $removeFromDirectoryPackSource(::Core::Path const& fullPathToPack);

    MCNAPI ::std::unique_ptr<::Realms::RealmsServicePackSource> $createRealmsServicePackSource(
        int64                                                       realmId,
        ::PackType                                                  packType,
        ::std::vector<::gsl::not_null<::std::shared_ptr<::Pack>>>&& servicePackData
    );

    MCNAPI ::std::unique_ptr<::CompositePackSource> $createCompositePackSource(::std::vector<::PackSource*> sources);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
