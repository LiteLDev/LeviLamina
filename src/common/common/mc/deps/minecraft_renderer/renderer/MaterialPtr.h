#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class HashedString;
#endif
#if defined(LL_PLAT_A)
namespace mce { class RenderMaterial; }
#endif
#if !defined(LL_PLAT_S)
namespace mce { class RenderMaterialGroupBase; }
namespace mce { class RenderMaterialInfo; }
#endif
// clang-format on

namespace mce {

class MaterialPtr {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::std::shared_ptr<::mce::RenderMaterialInfo> mRenderMaterialInfoPtr;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::HashedString const& getHashedName() const;

    MCNAPI bool operator==(::mce::MaterialPtr const& rhs) const;
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) MaterialPtr(::mce::RenderMaterialGroupBase& group, ::HashedString const& name);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~MaterialPtr();
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool isNull() const;

    MCNAPI operator bool() const;

    MCNAPI ::mce::RenderMaterial const& operator*() const;

    MCNAPI ::mce::RenderMaterial* operator->();

    MCNAPI ::mce::RenderMaterial const* operator->() const;

    MCNAPI ::mce::MaterialPtr& operator=(::mce::MaterialPtr const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MaterialPtr() = default;

#if !defined(LL_PLAT_S)
    MaterialPtr(::mce::MaterialPtr const&) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MaterialPtr& operator=(MaterialPtr const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::mce::RenderMaterialGroupBase& group, ::HashedString const& name);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $destructor();
#endif
    // NOLINTEND
};

} // namespace mce
