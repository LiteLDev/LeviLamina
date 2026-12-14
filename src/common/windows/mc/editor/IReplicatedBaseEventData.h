#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/game_refs/EnableGetWeakRef.h"
#include "mc/editor/IReplicatedObjectBase.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Network { class PayloadServiceProvider; }
namespace Editor::Services { class EditorReplicationServiceProvider; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor {

class IReplicatedBaseEventData : public ::Editor::IReplicatedObjectBase {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void triggerEventFromPayload() const = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    IReplicatedBaseEventData(::Editor::IReplicatedBaseEventData const&) = default;

    IReplicatedBaseEventData(::Editor::IReplicatedBaseEventData&&) = default;

    IReplicatedBaseEventData(
        ::cereal::ReflectionCtx&,
        ::Editor::Services::EditorReplicationServiceProvider*,
        ::Editor::Network::PayloadServiceProvider*,
        ::HashedString const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    IReplicatedBaseEventData& operator=(IReplicatedBaseEventData const&);
    IReplicatedBaseEventData();
    // NOLINTEND
};

} // namespace Editor
