#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/EditorManager.h"
#include "mc/world/events/ClientInstanceEventListener.h"
#include "mc/world/events/EventListenerDispatcher.h"

// auto generated forward declare list
// clang-format off
class LevelEventListener;
// clang-format on

namespace Editor {

class EditorManagerClient : public ::Editor::EditorManager,
                            public ::EventListenerDispatcher<::LevelEventListener>,
                            public ::ClientInstanceEventListener {};

} // namespace Editor
