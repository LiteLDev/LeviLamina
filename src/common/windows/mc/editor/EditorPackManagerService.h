#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/resource/PackOrigin.h"
#include "mc/deps/core/resource/PackType.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/editor/EditorPackManagerServiceProvider.h"
#include "mc/editor/services/IEditorService.h"

// auto generated forward declare list
// clang-format off
class IContentKeyProvider;
class IPackIOProvider;
class IPackManifestFactory;
class PackSourceReport;
namespace Core { class Path; }
namespace Core { template <typename T0> class PathBuffer; }
namespace Editor { class ServiceProviderCollection; }
namespace Scripting { template <typename T0> class Result_deprecated; }
// clang-format on

namespace Editor::Services {

class EditorPackManagerService : public ::Editor::Services::IEditorService,
                                 public ::Editor::EditorPackManagerServiceProvider {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 64> mUnk70e15c;
    ::ll::UntypedStorage<8, 8>  mUnk649420;
    ::ll::UntypedStorage<8, 24> mUnkc4ac7f;
    ::ll::UntypedStorage<8, 8>  mUnk8b127e;
    ::ll::UntypedStorage<8, 8>  mUnk9f8c9a;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EditorPackManagerService() /*override*/;

    virtual ::Scripting::Result_deprecated<void> init() /*override*/;

    virtual ::Scripting::Result_deprecated<void> ready() /*override*/;

    virtual ::Scripting::Result_deprecated<void> quit() /*override*/;

    virtual ::std::string_view getServiceName() const /*override*/;

    virtual ::Scripting::Result_deprecated<::std::vector<::std::string>>
    getAvailablePackNames(::PackType const& packType) const /*override*/;

    virtual ::Scripting::Result_deprecated<bool> packExists(::PackType const& packType, ::std::string const& name) const
        /*override*/;

    virtual ::Scripting::Result_deprecated<void> createPack(
        ::PackType const&    packType,
        ::std::string const& name,
        ::std::string const& packDescription
    ) /*override*/;

    virtual ::Scripting::Result_deprecated<::std::string>
    getPackPath(::PackType const& packType, ::std::string const& name) const /*override*/;

    virtual ::Scripting::Result_deprecated<void> writePackFile(
        ::PackType const&    packType,
        ::std::string const& name,
        ::Core::Path const&  relativeFilePath,
        ::std::string const& content
    ) /*override*/;

    virtual ::Scripting::Result_deprecated<void> writePackFiles(
        ::PackType const&                                              packType,
        ::std::string const&                                           name,
        ::std::vector<::std::pair<::Core::Path, ::std::string>> const& filesToWrite
    ) /*override*/;

    virtual ::Scripting::Result_deprecated<::std::string>
    readPackFile(::PackType const& packType, ::std::string const& name, ::Core::Path const& relativeFilePath) const
        /*override*/;

    virtual ::Scripting::Result_deprecated<void> deletePackFile(
        ::PackType const&    packType,
        ::std::string const& name,
        ::Core::Path const&  relativeFilePath
    ) /*override*/;

    virtual ::Scripting::Result_deprecated<bool>
    packFileExists(::PackType const& packType, ::std::string const& name, ::Core::Path const& relativeFilePath) const
        /*override*/;

    virtual ::Scripting::Result_deprecated<::std::vector<::Core::Path>>
    listPackFiles(::PackType const& packType, ::std::string const& name, ::Core::Path const& relativeDirectory) const
        /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI EditorPackManagerService(
        ::Editor::ServiceProviderCollection&                    providers,
        ::IPackManifestFactory&                                 manifestFactory,
        ::Bedrock::NonOwnerPointer<::IContentKeyProvider const> keyProvider,
        ::std::unique_ptr<::IPackIOProvider>                    ioProvider
    );

    MCNAPI ::Scripting::Result_deprecated<void> _createEditorPackSource(
        ::Core::Path const& path,
        ::PackType          packType,
        ::PackOrigin        packOrigin,
        bool                isDeveloperDirectory
    );

    MCNAPI ::Scripting::Result_deprecated<::std::string>
    _ensurePack(::PackType const& packType, ::std::string const& name, ::std::string const& packDescription);

    MCNAPI ::std::string _formatPackErrors(::PackSourceReport const& report) const;

    MCNAPI ::Scripting::Result_deprecated<::Core::PathBuffer<::std::string>>
    _resolvePackPath(::PackType const& packType, ::std::string const& name) const;

    MCNAPI ::Scripting::Result_deprecated<void> addPackToSource(::PackType const& packType, ::std::string const& name);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EditorPackManagerService(::Editor::Services::EditorPackManagerService const&) = default;

    ::Editor::Services::EditorPackManagerService&
    operator=(::Editor::Services::EditorPackManagerService const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorPackManagerService();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Editor::ServiceProviderCollection&                    providers,
        ::IPackManifestFactory&                                 manifestFactory,
        ::Bedrock::NonOwnerPointer<::IContentKeyProvider const> keyProvider,
        ::std::unique_ptr<::IPackIOProvider>                    ioProvider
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
    MCNAPI ::Scripting::Result_deprecated<void> $init();

    MCNAPI ::Scripting::Result_deprecated<void> $ready();

    MCNAPI ::Scripting::Result_deprecated<void> $quit();

    MCNAPI ::std::string_view $getServiceName() const;

    MCNAPI ::Scripting::Result_deprecated<::std::vector<::std::string>>
    $getAvailablePackNames(::PackType const& packType) const;

    MCNAPI ::Scripting::Result_deprecated<bool>
    $packExists(::PackType const& packType, ::std::string const& name) const;

    MCNAPI ::Scripting::Result_deprecated<void>
    $createPack(::PackType const& packType, ::std::string const& name, ::std::string const& packDescription);

    MCNAPI ::Scripting::Result_deprecated<::std::string>
    $getPackPath(::PackType const& packType, ::std::string const& name) const;

    MCNAPI ::Scripting::Result_deprecated<void> $writePackFile(
        ::PackType const&    packType,
        ::std::string const& name,
        ::Core::Path const&  relativeFilePath,
        ::std::string const& content
    );

    MCNAPI ::Scripting::Result_deprecated<void> $writePackFiles(
        ::PackType const&                                              packType,
        ::std::string const&                                           name,
        ::std::vector<::std::pair<::Core::Path, ::std::string>> const& filesToWrite
    );

    MCNAPI ::Scripting::Result_deprecated<::std::string>
    $readPackFile(::PackType const& packType, ::std::string const& name, ::Core::Path const& relativeFilePath) const;

    MCNAPI ::Scripting::Result_deprecated<void>
    $deletePackFile(::PackType const& packType, ::std::string const& name, ::Core::Path const& relativeFilePath);

    MCNAPI ::Scripting::Result_deprecated<bool>
    $packFileExists(::PackType const& packType, ::std::string const& name, ::Core::Path const& relativeFilePath) const;

    MCNAPI ::Scripting::Result_deprecated<::std::vector<::Core::Path>>
    $listPackFiles(::PackType const& packType, ::std::string const& name, ::Core::Path const& relativeDirectory) const;
    // NOLINTEND
};

} // namespace Editor::Services
