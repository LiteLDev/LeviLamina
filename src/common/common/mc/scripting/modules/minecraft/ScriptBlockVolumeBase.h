#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/world/level/block/BlockVolumeBase.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"
#include "mc/scripting/modules/minecraft/ScriptBlockVolumeIterable.h"

// auto generated forward declare list
// clang-format off
class BaseBlockLocationIterator;
#if defined(LL_PLAT_A)
class BlockPos;
#endif
class BlockSource;
class BlockVolumeBase;
class BoundingBox;
#if defined(LL_PLAT_A)
class ChunkPos;
#endif
class Vec3;
namespace ScriptModuleMinecraft { class ScriptBlockFilter; }
namespace ScriptModuleMinecraft { class ScriptBlockLocationIterator; }
namespace ScriptModuleMinecraft { class ScriptChunkValidator; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ArgumentOutOfBoundsError; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0, typename... T1> class Result; }
namespace Scripting { template <typename T0> class Result_deprecated; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptBlockVolumeBase : public ::ScriptModuleMinecraft::ScriptBlockVolumeIterable,
                              public ::Scripting::WeakHandleFromThis<::ScriptModuleMinecraft::ScriptBlockVolumeBase> {
public:
    // member variables
    // NOLINTBEGIN
    ::gsl::not_null<::std::unique_ptr<::BlockVolumeBase>> mBlockVolumeBase;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptBlockVolumeBase() /*override*/;

    virtual ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptBlockLocationIterator>
    getBlockLocationIterator(::Scripting::WeakLifetimeScope scope) = 0;

    virtual ::std::unique_ptr<::BaseBlockLocationIterator> createBlockLocationIterator() = 0;

    virtual ::std::vector<::Vec3> getFoundBlocks(
        ::ScriptModuleMinecraft::ScriptChunkValidator const& chunkValidator,
        ::BlockSource const&                                 region,
        ::ScriptModuleMinecraft::ScriptBlockFilter const&    filter
    ) const;

    virtual bool containsBlock(
        ::ScriptModuleMinecraft::ScriptChunkValidator const& chunkValidator,
        ::BlockSource const&                                 region,
        ::ScriptModuleMinecraft::ScriptBlockFilter const&    filter
    ) const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ScriptBlockVolumeBase(::std::unique_ptr<::BlockVolumeBase> blockVolumeBase);

    MCNAPI void forEach(::std::function<bool(::BlockPos const&)> callback) const;
#endif

    MCNAPI ::Scripting::Result_deprecated<::BoundingBox> getBoundingBox() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::set<::ChunkPos> getChunks() const;
#endif

    MCNAPI ::Scripting::Result<::std::vector<::Vec3>, ::Scripting::ArgumentOutOfBoundsError>
    getClosest(uint count, ::Vec3 const& location) const;

    MCNAPI ::Scripting::Result<::std::vector<::Vec3>, ::Scripting::ArgumentOutOfBoundsError>
    getFarthest(uint count, ::Vec3 const& location) const;

    MCNAPI ::Scripting::Result_deprecated<::Vec3> getMax() const;

    MCNAPI ::Scripting::Result_deprecated<::Vec3> getMin() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit ScriptBlockVolumeBase(::std::unique_ptr<::BlockVolumeBase> blockVolumeBase);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptBlockVolumeBase();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::unique_ptr<::BlockVolumeBase> blockVolumeBase);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::vector<::Vec3> $getFoundBlocks(
        ::ScriptModuleMinecraft::ScriptChunkValidator const& chunkValidator,
        ::BlockSource const&                                 region,
        ::ScriptModuleMinecraft::ScriptBlockFilter const&    filter
    ) const;

    MCNAPI bool $containsBlock(
        ::ScriptModuleMinecraft::ScriptChunkValidator const& chunkValidator,
        ::BlockSource const&                                 region,
        ::ScriptModuleMinecraft::ScriptBlockFilter const&    filter
    ) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
