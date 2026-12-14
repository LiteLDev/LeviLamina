#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/editor/RelativeVolumeListBlockVolumeAction.h"
#include "mc/scripting/modules/minecraft/ScriptBlockVolumeBase.h"

// auto generated forward declare list
// clang-format off
class BaseBlockLocationIterator;
class SimpleBlockVolume;
class Vec3;
namespace Bedrock::PubSub::ThreadModel { struct SingleThreaded; }
namespace Editor { class RelativeVolumeListBlockVolume; }
namespace ScriptModuleMinecraft { class ScriptBlockLocationIterator; }
namespace ScriptModuleMinecraft { class ScriptSimpleBlockVolume; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptRelativeVolumeListBlockVolume : public ::ScriptModuleMinecraft::ScriptBlockVolumeBase {
public:
    // ScriptRelativeVolumeListBlockVolume inner types define
    using ScriptVolumeDefinitionParameterVariant = ::std::variant<
        ::Vec3 const,
        ::std::vector<::Vec3> const,
        ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptRelativeVolumeListBlockVolume> const,
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptSimpleBlockVolume> const,
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptBlockVolumeBase> const>;

    using VolumeChangeEventData = ::std::variant<
        ::Vec3 const,
        ::std::vector<::Vec3> const,
        ::Editor::RelativeVolumeListBlockVolume const,
        ::SimpleBlockVolume const>;

    using VolumeChangeEventSignature = void(
        ::Editor::RelativeVolumeListBlockVolume const&,
        ::Editor::RelativeVolumeListBlockVolumeAction const,
        ::std::variant<
            ::Vec3 const,
            ::std::vector<::Vec3> const,
            ::Editor::RelativeVolumeListBlockVolume const,
            ::SimpleBlockVolume const> const&
    );

    using VolumeChangePublisher = ::Bedrock::PubSub::Publisher<
        void(
            ::Editor::RelativeVolumeListBlockVolume const&,
            ::Editor::RelativeVolumeListBlockVolumeAction,
            ::std::variant<
                ::Vec3 const,
                ::std::vector<::Vec3> const,
                ::Editor::RelativeVolumeListBlockVolume const,
                ::SimpleBlockVolume const> const&
        ),
        ::Bedrock::PubSub::ThreadModel::SingleThreaded,
        0>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48> mUnk572566;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptRelativeVolumeListBlockVolume() /*override*/;

    virtual ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptBlockLocationIterator>
    getBlockLocationIterator(::Scripting::WeakLifetimeScope scope) /*override*/;

    virtual ::std::unique_ptr<::BaseBlockLocationIterator> createBlockLocationIterator() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptRelativeVolumeListBlockVolume(::Vec3 const& location, ::std::optional<::Vec3> const& origin);

    MCNAPI
    ScriptRelativeVolumeListBlockVolume(::std::vector<::Vec3> const& locations, ::std::optional<::Vec3> const& origin);

    MCNAPI void
    add(::std::variant<
        ::Vec3 const,
        ::std::vector<::Vec3> const,
        ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptRelativeVolumeListBlockVolume> const,
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptSimpleBlockVolume> const,
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptBlockVolumeBase> const> const& toAdd);

    MCNAPI void moveTo(::Vec3 const& location);

    MCNAPI void remove(
        ::std::variant<
            ::Vec3 const,
            ::std::vector<::Vec3> const,
            ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptRelativeVolumeListBlockVolume> const,
            ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptSimpleBlockVolume> const,
            ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptBlockVolumeBase> const> const& toRemove
    );

    MCNAPI void
    set(::std::variant<
        ::Vec3 const,
        ::std::vector<::Vec3> const,
        ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptRelativeVolumeListBlockVolume> const,
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptSimpleBlockVolume> const,
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptBlockVolumeBase> const> const& toSet);

    MCNAPI void translate(::Vec3 const& offset);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ScriptRelativeVolumeListBlockVolume(::Editor::RelativeVolumeListBlockVolume const&);

    explicit ScriptRelativeVolumeListBlockVolume(
        ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptRelativeVolumeListBlockVolume> const&
    );

    ScriptRelativeVolumeListBlockVolume(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptBlockVolumeBase> const&,
        ::std::optional<::Vec3> const&
    );

    ScriptRelativeVolumeListBlockVolume(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptSimpleBlockVolume> const&,
        ::std::optional<::Vec3> const&
    );

    ScriptRelativeVolumeListBlockVolume(::SimpleBlockVolume const&, ::std::optional<::Vec3> const&);

    explicit ScriptRelativeVolumeListBlockVolume(::std::optional<::Vec3> const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptRelativeVolumeListBlockVolume& operator=(ScriptRelativeVolumeListBlockVolume const&);
    ScriptRelativeVolumeListBlockVolume();
    ScriptRelativeVolumeListBlockVolume(ScriptRelativeVolumeListBlockVolume const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Vec3 const& location, ::std::optional<::Vec3> const& origin);

    MCNAPI void* $constructor(::std::vector<::Vec3> const& locations, ::std::optional<::Vec3> const& origin);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptBlockLocationIterator>
    $getBlockLocationIterator(::Scripting::WeakLifetimeScope scope);

    MCNAPI ::std::unique_ptr<::BaseBlockLocationIterator> $createBlockLocationIterator();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
