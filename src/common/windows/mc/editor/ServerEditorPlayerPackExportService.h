#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/resource/PackType.h"
#include "mc/editor/ServerEditorPlayerPackExportServiceProvider.h"
#include "mc/editor/services/IEditorService.h"
#include "mc/editor/services/PayloadStoreHelper.h"

// auto generated forward declare list
// clang-format off
namespace Editor { class ServiceProviderCollection; }
namespace Editor { struct PackExportFileEntry; }
namespace Editor::Network { class PackExportWriteFilesPayload; }
namespace Scripting { template <typename T0> class Result_deprecated; }
// clang-format on

namespace Editor::Services {

class ServerEditorPlayerPackExportService : public ::Editor::Services::IEditorService,
                                            public ::Editor::ServerEditorPlayerPackExportServiceProvider,
                                            public ::Editor::Services::PayloadStoreHelper {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ServerEditorPlayerPackExportService() /*override*/;

    virtual ::Scripting::Result_deprecated<void> init() /*override*/;

    virtual ::Scripting::Result_deprecated<void> quit() /*override*/;

    virtual ::std::string_view getServiceName() const /*override*/;

    virtual void writePackFiles(
        ::PackType                                                                        packType,
        ::std::string const&                                                              packName,
        ::std::vector<::Editor::PackExportFileEntry> const&                               filesToWrite,
        ::std::function<void(bool, ::std::string const&, ::std::optional<::std::string>)> callback
    ) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _onWriteFilesPayloadReceived(::Editor::Network::PackExportWriteFilesPayload const& payload);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ServerEditorPlayerPackExportService(::Editor::ServiceProviderCollection&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerEditorPlayerPackExportService();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string_view const& ServiceName();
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

    MCNAPI ::Scripting::Result_deprecated<void> $quit();

    MCNAPI ::std::string_view $getServiceName() const;

    MCNAPI void $writePackFiles(
        ::PackType                                                                        packType,
        ::std::string const&                                                              packName,
        ::std::vector<::Editor::PackExportFileEntry> const&                               filesToWrite,
        ::std::function<void(bool, ::std::string const&, ::std::optional<::std::string>)> callback
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForServerEditorPlayerPackExportServiceProvider();

    MCNAPI static void** $vftableForIEditorService();
    // NOLINTEND
};

} // namespace Editor::Services
