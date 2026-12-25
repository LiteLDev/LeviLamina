#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/interface/IFacet.h"
#include "mc/client/gui/oreui/interface/Status.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class DeviceInformationFacet; }
namespace OreUI { class FacetBinder; }
// clang-format on

namespace OreUI {

template <typename T0>
class FacetBase_DEPRECATED : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::DeviceInformationFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI
