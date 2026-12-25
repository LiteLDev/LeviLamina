#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/geometry_atlas/IPaperDollHandleFactory.h"

// auto generated forward declare list
// clang-format off
class PropertyBag;
namespace GeometryAtlas { class PaperDollHandle; }
// clang-format on

namespace GeometryAtlas {

class PaperDollFactoryImpl : public ::GeometryAtlas::IPaperDollHandleFactory {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::shared_ptr<::GeometryAtlas::PaperDollHandle> createDoll(::std::unique_ptr<::PropertyBag> bag) const
        /*override*/;

    virtual ~PaperDollFactoryImpl() /*override*/ = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::shared_ptr<::GeometryAtlas::PaperDollHandle> $createDoll(::std::unique_ptr<::PropertyBag> bag) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace GeometryAtlas
