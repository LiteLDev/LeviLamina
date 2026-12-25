#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/game_refs/EnableGetWeakRef.h"
#include "mc/editor/IReplicatedObjectBase.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Network { class EditorReplicationContainerAddObjectPayload; }
namespace Editor::Network { class EditorReplicationContainerDeleteObjectPayload; }
namespace Editor::Network { class PayloadServiceProvider; }
namespace Editor::Services { class EditorReplicationServiceProvider; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor {

class IReplicatedContainerBase : public ::Editor::IReplicatedObjectBase {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void handleEditorReplicationContainerAddObjectPayload(
        ::Editor::Network::EditorReplicationContainerAddObjectPayload const&
    ) = 0;

    virtual void handleEditorReplicationContainerDeleteObjectPayload(
        ::Editor::Network::EditorReplicationContainerDeleteObjectPayload const&
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    IReplicatedContainerBase(::Editor::IReplicatedContainerBase const&) = default;

    IReplicatedContainerBase(::Editor::IReplicatedContainerBase&&) = default;

    IReplicatedContainerBase(
        ::cereal::ReflectionCtx&,
        ::Editor::Services::EditorReplicationServiceProvider*,
        ::Editor::Network::PayloadServiceProvider*,
        ::HashedString const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    IReplicatedContainerBase& operator=(IReplicatedContainerBase const&);
    IReplicatedContainerBase();
    // NOLINTEND
};

} // namespace Editor
