#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Geometry;
#endif
class GeometryGroup;
class GeometryInfo;
class HashedString;
// clang-format on

class GeometryPtr {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::GeometryInfo> mGeometryInfoPtr;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~GeometryPtr();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) GeometryPtr(::GeometryGroup& group, ::HashedString const& name);

#if defined(LL_PLAT_A)
    MCNAPI ::HashedString const& getName() const;

    MCNAPI bool isNull() const;

    MCNAPI ::Geometry* operator->();

    MCNAPI ::Geometry const* operator->() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GeometryPtr() = default;

    GeometryPtr(::GeometryPtr const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GeometryPtr& operator=(GeometryPtr const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::GeometryPtr const& NONE();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void* $constructor(::GeometryGroup& group, ::HashedString const& name);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
