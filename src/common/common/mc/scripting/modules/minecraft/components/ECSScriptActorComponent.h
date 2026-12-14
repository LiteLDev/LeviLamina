#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/components/ScriptActorComponent.h"

// auto generated forward declare list
// clang-format off
class AgeableDefinition;
class BreathableComponent;
class BreathableDefinition;
class HealableComponent;
class LeashableComponent;
class LeashableDefinition;
class MountTamingComponent;
class RideableComponent;
class TameableComponent;
class TameableDefinition;
class WeakEntityRef;
namespace Scripting { class WeakLifetimeScope; }
namespace SharedTypes::v1_21_130 { struct AddRiderComponentDefinition; }
namespace SharedTypes::v1_26_50 { struct MountTamingComponentDefinition; }
namespace SharedTypes::v1_26_60 { struct HealableComponentDefinition; }
namespace SharedTypes::v1_26_60 { struct RideableComponentDefinition; }
struct AddRiderComponent;
struct AgeableComponent;
// clang-format on

namespace ScriptModuleMinecraft {

template <typename T0, typename T1>
class ECSScriptActorComponent {};

template <>
class ECSScriptActorComponent<::BreathableComponent, ::BreathableDefinition>
: public ::ScriptModuleMinecraft::ScriptActorComponent {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ECSScriptActorComponent() /*override*/ = default;

    virtual bool _isValid() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ECSScriptActorComponent(
        ::WeakEntityRef const&                entity,
        ::Scripting::WeakLifetimeScope const& context,
        ::std::string const&                  id
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ECSScriptActorComponent();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $_isValid() const;
    // NOLINTEND
};

template <>
class ECSScriptActorComponent<::HealableComponent, ::SharedTypes::v1_26_60::HealableComponentDefinition>
: public ::ScriptModuleMinecraft::ScriptActorComponent {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ECSScriptActorComponent() /*override*/ = default;

    virtual bool _isValid() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ECSScriptActorComponent(
        ::WeakEntityRef const&                entity,
        ::Scripting::WeakLifetimeScope const& context,
        ::std::string const&                  id
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ECSScriptActorComponent();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $_isValid() const;
    // NOLINTEND
};

template <>
class ECSScriptActorComponent<::LeashableComponent, ::LeashableDefinition>
: public ::ScriptModuleMinecraft::ScriptActorComponent {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ECSScriptActorComponent() /*override*/ = default;

    virtual bool _isValid() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ECSScriptActorComponent(
        ::WeakEntityRef const&                entity,
        ::Scripting::WeakLifetimeScope const& context,
        ::std::string const&                  id
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ECSScriptActorComponent();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $_isValid() const;
    // NOLINTEND
};

template <>
class ECSScriptActorComponent<::MountTamingComponent, ::SharedTypes::v1_26_50::MountTamingComponentDefinition>
: public ::ScriptModuleMinecraft::ScriptActorComponent {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ECSScriptActorComponent() /*override*/ = default;

    virtual bool _isValid() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ECSScriptActorComponent(
        ::WeakEntityRef const&                entity,
        ::Scripting::WeakLifetimeScope const& context,
        ::std::string const&                  id
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ECSScriptActorComponent();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $_isValid() const;
    // NOLINTEND
};

template <>
class ECSScriptActorComponent<::RideableComponent, ::SharedTypes::v1_26_60::RideableComponentDefinition>
: public ::ScriptModuleMinecraft::ScriptActorComponent {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ECSScriptActorComponent() /*override*/ = default;

    virtual bool _isValid() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ECSScriptActorComponent(
        ::WeakEntityRef const&                entity,
        ::Scripting::WeakLifetimeScope const& context,
        ::std::string const&                  id
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ECSScriptActorComponent();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $_isValid() const;
    // NOLINTEND
};

template <>
class ECSScriptActorComponent<::TameableComponent, ::TameableDefinition>
: public ::ScriptModuleMinecraft::ScriptActorComponent {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ECSScriptActorComponent() /*override*/ = default;

    virtual bool _isValid() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ECSScriptActorComponent(
        ::WeakEntityRef const&                entity,
        ::Scripting::WeakLifetimeScope const& context,
        ::std::string const&                  id
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ECSScriptActorComponent();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $_isValid() const;
    // NOLINTEND
};

template <>
class ECSScriptActorComponent<::AddRiderComponent, ::SharedTypes::v1_21_130::AddRiderComponentDefinition>
: public ::ScriptModuleMinecraft::ScriptActorComponent {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ECSScriptActorComponent() /*override*/ = default;

    virtual bool _isValid() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ECSScriptActorComponent(
        ::WeakEntityRef const&                entity,
        ::Scripting::WeakLifetimeScope const& context,
        ::std::string const&                  id
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ECSScriptActorComponent();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $_isValid() const;
    // NOLINTEND
};

template <>
class ECSScriptActorComponent<::AgeableComponent, ::AgeableDefinition>
: public ::ScriptModuleMinecraft::ScriptActorComponent {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ECSScriptActorComponent() /*override*/ = default;

    virtual bool _isValid() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ECSScriptActorComponent(
        ::WeakEntityRef const&                entity,
        ::Scripting::WeakLifetimeScope const& context,
        ::std::string const&                  id
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ECSScriptActorComponent();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $_isValid() const;
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
