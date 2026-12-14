#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class PropertyBag;
namespace GeometryAtlas { class PaperDollHandle; }
// clang-format on

namespace GeometryAtlas {

class IPaperDollHandleFactory {
public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ~IPaperDollHandleFactory() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~IPaperDollHandleFactory();
#endif

    virtual ::std::shared_ptr<::GeometryAtlas::PaperDollHandle>
    createDoll(::std::unique_ptr<::PropertyBag> bag) const = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace GeometryAtlas
