#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/minecraft_renderer/renderer/MaterialVariants.h"
#include "mc/util/MolangActorArrayPtr.h"
#include "mc/util/MolangActorIdArrayPtr.h"
#include "mc/util/MolangArrayVariable.h"
#include "mc/util/MolangClientTextureSet.h"
#include "mc/util/MolangContextVariable.h"
#include "mc/util/MolangDataDrivenGeometry.h"
#include "mc/util/MolangEntityVariable.h"
#include "mc/util/MolangGeometryVariable.h"
#include "mc/util/MolangMaterialVariable.h"
#include "mc/util/MolangMatrix.h"
#include "mc/util/MolangMemberAccessor.h"
#include "mc/util/MolangMemberArray.h"
#include "mc/util/MolangOffsetPlaceholder.h"
#include "mc/util/MolangQueryFunctionPtr.h"
#include "mc/util/MolangResourceOffset.h"
#include "mc/util/MolangScriptArgPOD.h"
#include "mc/util/MolangScriptArgType.h"
#include "mc/util/MolangTempVariable.h"
#include "mc/util/MolangTextureVariable.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class HashedString;
struct MolangActorPtr;
struct MolangItemStackBasePtr;
#endif
// clang-format on

struct MolangScriptArg {
public:
    // member variables
    // NOLINTBEGIN
    ::MolangScriptArgType mType;
    ::MolangScriptArgPOD  mPOD;
    ::std::variant<
        ::MolangMatrix,
        ::MaterialVariants,
        ::MolangActorArrayPtr,
        ::MolangActorIdArrayPtr,
        ::MolangArrayVariable,
        ::MolangClientTextureSet,
        ::MolangContextVariable,
        ::MolangDataDrivenGeometry,
        ::MolangEntityVariable,
        ::MolangGeometryVariable,
        ::MolangMaterialVariable,
        ::MolangMemberAccessor,
        ::MolangMemberArray,
        ::MolangQueryFunctionPtr,
        ::MolangTempVariable,
        ::MolangTextureVariable,
        ::MolangOffsetPlaceholder,
        ::MolangResourceOffset>
        mData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI MolangScriptArg();

    MCNAPI explicit MolangScriptArg(float value);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) MolangScriptArg(::MolangScriptArg const& other);

#if defined(LL_PLAT_A)
    MCNAPI MolangScriptArg(::MolangScriptArg&&);

    MCNAPI ~MolangScriptArg();

    MCNAPI void _setPOD(float value);

    MCNAPI void _setPOD(::MolangActorPtr value);

    MCNAPI void _setPOD(::MolangItemStackBasePtr value);

    MCNAPI void _setPOD(uint64 value);

    MCNAPI ::HashedString const& getName() const;

    MCNAPI ::MolangScriptArg& operator=(::MolangScriptArg const& other);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::MolangScriptArg& operator=(::MolangScriptArg&& other);

#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::MolangScriptArg const& rhs) const;
#endif

    MCNAPI void reportGetFailure() const;

#if defined(LL_PLAT_A)
    MCNAPI void setType(::MolangScriptArgType type);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MolangScriptArg() = default;

    explicit MolangScriptArg(float value);

    MolangScriptArg(::MolangScriptArg&&) = default;

    ~MolangScriptArg() = default;

    ::MolangScriptArg& operator=(::MolangScriptArg const& other) = default;
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::MolangScriptArg const& mDefaultReturnValue_break();

    MCNAPI static ::MolangScriptArg const& mDefaultReturnValue_emptyStringHash();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::MolangScriptArg const& mDefaultReturnValue_float0();

    MCNAPI static ::MolangScriptArg const& mDefaultReturnValue_float1();

#if !defined(LL_PLAT_A)
    MCNAPI static ::MolangScriptArg const& mDefaultReturnValue_floatNeg1();

    MCNAPI static ::MolangScriptArg const& mDefaultReturnValue_molangActorIdEmptyArrayPtr();
#endif

    MCNAPI static ::MolangScriptArg const& mDefaultReturnValue_structUV0();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(float value);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::MolangScriptArg const& other);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::MolangScriptArg&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
