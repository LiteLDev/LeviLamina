#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/geometry_atlas/IItemHandle.h"
#include "mc/client/gui/geometry_atlas/ItemHandleData.h"
#if defined(LL_PLAT_A)
#include "mc/client/renderer/actor/ItemRenderChunkType.h"
#include "mc/deps/core/utility/PropertyBag.h"
#include "mc/deps/json/Value.h"
#include "mc/platform/brstd/move_only_function.h"
#endif

// auto generated forward declare list
// clang-format off
class InventoryItemRenderer;
#if defined(LL_PLAT_C)
class PropertyBag;
#endif
namespace brstd { template <typename T0, typename T1> class function_ref; }
// clang-format on

namespace GeometryAtlas {

class ItemHandleImpl : public ::GeometryAtlas::IItemHandle {
public:
    // member variables
    // NOLINTBEGIN
    ::GeometryAtlas::ItemHandleData mData;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isAnimated() const /*override*/;

    virtual uint64 hash() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void
    visitItem(::brstd::function_ref<void(::InventoryItemRenderer&) const, void(::InventoryItemRenderer&)> visitor) const
        /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void
    visitItem(::brstd::function_ref<void(::InventoryItemRenderer&) const, void(::InventoryItemRenderer&)> visitor) const
        /*override*/;
#endif

    virtual ::PropertyBag const& getBag() const /*override*/;

    virtual ~ItemHandleImpl() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit ItemHandleImpl(::GeometryAtlas::ItemHandleData&& data);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ItemHandleImpl();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::GeometryAtlas::ItemHandleData&& data);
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
    MCNAPI bool $isAnimated() const;

    MCNAPI uint64 $hash() const;

#if defined(LL_PLAT_C)
    MCNAPI void $visitItem(
        ::brstd::function_ref<void(::InventoryItemRenderer&) const, void(::InventoryItemRenderer&)> visitor
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $visitItem(
        ::brstd::function_ref<void(::InventoryItemRenderer&) const, void(::InventoryItemRenderer&)> visitor
    ) const;
#endif

    MCNAPI ::PropertyBag const& $getBag() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace GeometryAtlas
