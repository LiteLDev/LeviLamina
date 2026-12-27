#pragma once

#include "ll/api/base/Concepts.h"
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

struct MolangScriptArg {
public:
    using MolangScriptArgData = std::variant<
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
        ::MolangResourceOffset>;

    LLAPI MolangScriptArg(MolangLoopBreak loopBreak);
    LLAPI MolangScriptArg(MolangLoopContinue loopContinue);
    LLAPI MolangScriptArg(Actor const& actor);
    LLAPI MolangScriptArg(ActorUniqueID actorId);
    LLAPI MolangScriptArg(ItemStackBase const& item);
    LLAPI MolangScriptArg(float val);

    template <ll::concepts::IsInTypes<MolangScriptArgData> T>
    MolangScriptArg(T const& val) : mType(MolangScriptArgType::Variant),
                                    mData(val) {}

public:
    // member variables
    // NOLINTBEGIN
    ::MolangScriptArgType mType;
    ::MolangScriptArgPOD  mPOD;
    MolangScriptArgData   mData;
    // NOLINTEND

public:
    // prevent constructor by default
    LLAPI MolangScriptArg& operator=(MolangScriptArg const& other);
    MolangScriptArg() = default;

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) MolangScriptArg(::MolangScriptArg const& other);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::MolangScriptArg& operator=(::MolangScriptArg&& other);

    MCNAPI void reportGetFailure() const;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::MolangScriptArg const& mDefaultReturnValue_break();

    MCNAPI static ::MolangScriptArg const& mDefaultReturnValue_emptyStringHash();

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::MolangScriptArg const& mDefaultReturnValue_float0();

    MCNAPI static ::MolangScriptArg const& mDefaultReturnValue_float1();

    MCNAPI static ::MolangScriptArg const& mDefaultReturnValue_floatNeg1();

    MCNAPI static ::MolangScriptArg const& mDefaultReturnValue_molangActorIdEmptyArrayPtr();

    MCNAPI static ::MolangScriptArg const& mDefaultReturnValue_structUV0();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::MolangScriptArg const& other);
    // NOLINTEND
};

#include "mc/util/MolangMemberVariable.h"
