#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/IItemHandleFactory.h"
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
class BlockType;
class ItemRegistryRef;
class PropertyBag;
class TickingTextures;
namespace GeometryAtlas { class IItemHandle; }
// clang-format on

namespace GeometryAtlas {

class ItemHandleFactoryImpl : public ::OreUI::IItemHandleFactory {
public:
    // member variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ::brstd::move_only_function<::ItemRegistryRef() const> mGetItemRegistry;
#endif
#if defined(LL_PLAT_A)
    ::brstd::move_only_function<::ItemRegistryRef() const> mGetItemRegistry;
#endif
#if defined(LL_PLAT_C)
    ::brstd::move_only_function<::TickingTextures const*() const> mGetTickingTextures;
#endif
#if defined(LL_PLAT_A)
    ::brstd::move_only_function<::TickingTextures const*() const> mGetTickingTextures;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::shared_ptr<::GeometryAtlas::IItemHandle>
    createItem(::std::string_view name, ::std::unique_ptr<::PropertyBag> bag) const /*override*/;

    virtual ~ItemHandleFactoryImpl() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<int> _resolveBlockIDAux(::BlockType const& blockType) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ItemHandleFactoryImpl(
        ::brstd::move_only_function<::ItemRegistryRef() const>&&,
        ::brstd::move_only_function<::TickingTextures const*() const>&&
    );
#endif

#if defined(LL_PLAT_A)
    ItemHandleFactoryImpl(
        ::brstd::move_only_function<::ItemRegistryRef() const>&&,
        ::brstd::move_only_function<::TickingTextures const*() const>&&
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ItemHandleFactoryImpl();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::optional<int> _resolveBlockIDAux(::BlockType const& blockType);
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
    MCNAPI ::std::shared_ptr<::GeometryAtlas::IItemHandle>
    $createItem(::std::string_view name, ::std::unique_ptr<::PropertyBag> bag) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace GeometryAtlas
