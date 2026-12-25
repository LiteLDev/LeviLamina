#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/services/IEditorService.h"
#include "mc/world/events/ClientInstanceEventListener.h"

namespace Editor::Services {

class ClientBlockColorService : public ::Editor::Services::IEditorService,
                                public ::ll::UntypedStorage<8, 8>,
                                public ::ClientInstanceEventListener {};

} // namespace Editor::Services
