#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/ScriptBlockVolumeBase.h"

// auto generated forward declare list
// clang-format off
class BaseBlockLocationIterator;
class BlockPos;
class Vec3;
namespace ScriptModuleMinecraft { class ScriptBlockLocationIterator; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptListBlockVolume : public ::ScriptModuleMinecraft::ScriptBlockVolumeBase {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptBlockLocationIterator>
    getBlockLocationIterator(::Scripting::WeakLifetimeScope scope) /*override*/;

    virtual ::std::unique_ptr<::BaseBlockLocationIterator> createBlockLocationIterator() /*override*/;

    virtual ~ScriptListBlockVolume() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ScriptListBlockVolume();

    MCNAPI ScriptListBlockVolume(::ScriptModuleMinecraft::ScriptListBlockVolume const& rhs);

    MCNAPI ScriptListBlockVolume(::ScriptModuleMinecraft::ScriptListBlockVolume&& rhs);
#endif

#if defined(LL_PLAT_A)
    MCNAPI explicit ScriptListBlockVolume(::std::vector<::BlockPos> const& locations);

    MCNAPI explicit ScriptListBlockVolume(::std::vector<::Vec3> const& locations);
#endif

    MCNAPI void add(::std::vector<::Vec3> const& locations);

#if !defined(LL_PLAT_A)
    MCNAPI ::ScriptModuleMinecraft::ScriptListBlockVolume&
    operator=(::ScriptModuleMinecraft::ScriptListBlockVolume const& rhs);

    MCNAPI ::ScriptModuleMinecraft::ScriptListBlockVolume&
    operator=(::ScriptModuleMinecraft::ScriptListBlockVolume&& rhs);
#endif

    MCNAPI void remove(::std::vector<::Vec3> const& locations);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ScriptListBlockVolume() = default;

    ScriptListBlockVolume(::ScriptModuleMinecraft::ScriptListBlockVolume const& rhs) = default;

    ScriptListBlockVolume(::ScriptModuleMinecraft::ScriptListBlockVolume&& rhs) = default;
#endif

#if !defined(LL_PLAT_A)
    explicit ScriptListBlockVolume(::std::vector<::BlockPos> const& locations);

    explicit ScriptListBlockVolume(::std::vector<::Vec3> const& locations);
#endif

#if defined(LL_PLAT_A)
    ::ScriptModuleMinecraft::ScriptListBlockVolume&
    operator=(::ScriptModuleMinecraft::ScriptListBlockVolume const& rhs) = default;

    ::ScriptModuleMinecraft::ScriptListBlockVolume&
    operator=(::ScriptModuleMinecraft::ScriptListBlockVolume&& rhs) = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptListBlockVolume const& rhs);

    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptListBlockVolume&& rhs);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::vector<::BlockPos> const& locations);

    MCNAPI void* $constructor(::std::vector<::Vec3> const& locations);
#endif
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

} // namespace ScriptModuleMinecraft
