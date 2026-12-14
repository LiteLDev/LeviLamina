#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/EnableGetWeakRef.h"

// auto generated forward declare list
// clang-format off
class HashedString;
namespace Editor::Network { class PayloadServiceProvider; }
namespace Editor::Services { class EditorReplicationServiceProvider; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor {

class IReplicatedObjectBase : public ::EnableGetWeakRef<::Editor::IReplicatedObjectBase> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>  mUnke8b717;
    ::ll::UntypedStorage<8, 8>  mUnked8cec;
    ::ll::UntypedStorage<8, 8>  mUnkf77787;
    ::ll::UntypedStorage<8, 8>  mUnkd89cc5;
    ::ll::UntypedStorage<8, 48> mUnk8a15a2;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~IReplicatedObjectBase() = default;

    virtual bool load(::std::string&&) = 0;

    virtual bool load(::std::string_view) = 0;

    virtual ::std::string save() const = 0;

    virtual uint getTypeHash() const = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    IReplicatedObjectBase(::Editor::IReplicatedObjectBase const&) = default;

    IReplicatedObjectBase(::Editor::IReplicatedObjectBase&&) = default;

    IReplicatedObjectBase(
        ::cereal::ReflectionCtx&,
        ::Editor::Services::EditorReplicationServiceProvider*,
        ::Editor::Network::PayloadServiceProvider*,
        ::HashedString const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    IReplicatedObjectBase& operator=(IReplicatedObjectBase const&);
    IReplicatedObjectBase();
    // NOLINTEND
};

} // namespace Editor
