#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace OreUI::Detail { class IPropertyObject; }
namespace OreUI::Detail { class IdType; }
namespace cohtml { class View; }
// clang-format on

namespace OreUI::Detail {

class Binder : public ::ll::IndirectReturn<Binder> {
public:
    // member variables
    // NOLINTBEGIN
    ::cohtml::View* mView;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void destroyObject(::OreUI::Detail::IPropertyObject* object) const;
#endif

    MCNAPI void triggerCreated(::OreUI::Detail::IdType id, ::OreUI::Detail::IPropertyObject const& object) const;

    MCNAPI void triggerUpdated(::OreUI::Detail::IdType id, ::OreUI::Detail::IPropertyObject const& object) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit Binder(::cohtml::View*);

    ~Binder() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Binder();
    // NOLINTEND
};

} // namespace OreUI::Detail
