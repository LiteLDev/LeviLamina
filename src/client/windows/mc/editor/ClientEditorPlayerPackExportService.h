#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/services/IEditorService.h"
#include "mc/editor/services/PayloadStoreHelper.h"

namespace Editor::Services {

class ClientEditorPlayerPackExportService : public ::Editor::Services::IEditorService,
                                            public ::ll::UntypedStorage<8, 8>,
                                            public ::Editor::Services::PayloadStoreHelper {
public:
    // ClientEditorPlayerPackExportService inner types declare
    // clang-format off
    struct PendingRequest;
    // clang-format on

    // ClientEditorPlayerPackExportService inner types define
    struct PendingRequest {};
};

} // namespace Editor::Services
