#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/services/IEditorService.h"
#include "mc/editor/services/PayloadStoreHelper.h"

namespace Editor::Services {

class ClientEditorGuidePlaneService : public ::Editor::Services::IEditorService,
                                      public ::ll::UntypedStorage<8, 8>,
                                      public ::Editor::Services::PayloadStoreHelper {};

} // namespace Editor::Services
