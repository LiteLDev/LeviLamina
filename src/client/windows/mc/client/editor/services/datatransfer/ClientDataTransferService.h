#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/services/IEditorService.h"
#include "mc/editor/services/PayloadStoreHelper.h"

namespace Editor::Services {

class ClientDataTransferService : public ::Editor::Services::IEditorService,
                                  public ::ll::UntypedStorage<8, 8>,
                                  public ::Editor::Services::PayloadStoreHelper {
public:
    // ClientDataTransferService inner types declare
    // clang-format off
    struct CollectionAccessors;
    // clang-format on

    // ClientDataTransferService inner types define
    struct CollectionAccessors {};
};

} // namespace Editor::Services
