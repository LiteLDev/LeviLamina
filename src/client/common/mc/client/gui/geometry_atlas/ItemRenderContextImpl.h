#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/geometry_atlas/IInventoryItemRenderContext.h"

// auto generated forward declare list
// clang-format off
class BaseActorRenderContext;
class ComponentRenderBatch;
class InventoryItemRenderer;
struct BatchKey;
struct InventoryItemRenderOwnerData;
struct MinecraftUIPersistentMeshItem;
struct OffscreenCaptureDescription;
// clang-format on

namespace GeometryAtlas {

class ItemRenderContextImpl : public ::GeometryAtlas::details::IInventoryItemRenderContext {
public:
    // member variables
    // NOLINTBEGIN
    ::InventoryItemRenderer&  mRenderer;
    ::BaseActorRenderContext& mContext;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual int getNumRenderPasses() /*override*/;

    virtual ::BatchKey createBatchKey(int pass) /*override*/;

    virtual void tryPreRenderSetup(int pass) /*override*/;

    virtual ::std::unique_ptr<::MinecraftUIPersistentMeshItem>
    createPersistentMesh(::ComponentRenderBatch const& batch) /*override*/;

    virtual void
    configureUnbatchedRenderContext(::OffscreenCaptureDescription const& capture, bool isDrawingUI) /*override*/;

    virtual void beginSharedMeshBatch(::ComponentRenderBatch const& batch) /*override*/;

    virtual void render(::InventoryItemRenderOwnerData const& data, int pass, float alpha) /*override*/;

    virtual bool endSharedMeshBatch(
        ::ComponentRenderBatch&              renderBatch,
        ::MinecraftUIPersistentMeshItem&     persistentMeshItem,
        ::OffscreenCaptureDescription const& capture
    ) /*override*/;

    virtual ~ItemRenderContextImpl() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ItemRenderContextImpl(::InventoryItemRenderer&, ::BaseActorRenderContext&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ItemRenderContextImpl& operator=(ItemRenderContextImpl const&);
    ItemRenderContextImpl();
    ItemRenderContextImpl(ItemRenderContextImpl const&);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI int $getNumRenderPasses();

    MCNAPI ::BatchKey $createBatchKey(int pass);

    MCNAPI void $tryPreRenderSetup(int pass);

    MCNAPI ::std::unique_ptr<::MinecraftUIPersistentMeshItem>
    $createPersistentMesh(::ComponentRenderBatch const& batch);

    MCNAPI void $configureUnbatchedRenderContext(::OffscreenCaptureDescription const& capture, bool isDrawingUI);

    MCNAPI void $beginSharedMeshBatch(::ComponentRenderBatch const& batch);

    MCNAPI void $render(::InventoryItemRenderOwnerData const& data, int pass, float alpha);

    MCNAPI bool $endSharedMeshBatch(
        ::ComponentRenderBatch&              renderBatch,
        ::MinecraftUIPersistentMeshItem&     persistentMeshItem,
        ::OffscreenCaptureDescription const& capture
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace GeometryAtlas
