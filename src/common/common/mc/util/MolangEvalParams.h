#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/MolangVariableIndex.h"
#include "mc/util/MolangVariableMap.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Actor;
#endif
class HashedString;
class RenderParams;
struct MolangEvalStackState;
struct MolangScriptArg;
// clang-format on

struct MolangEvalParams {
public:
    // member variables
    // NOLINTBEGIN
    uint                             mPC;
    ::MolangScriptArg const*         mRet;
    ::MolangVariableMap              mTempVariables;
    ::MolangVariableMap              mContextVariables;
    ::std::vector<uint64>            mContinueIndexStack;
    ::std::vector<uint64>            mBreakIndexStack;
    ::std::vector<::MolangScriptArg> mDataStack;
    ::std::vector<uint64>            mMissingVariableOrActorIndexStack;
    uint64                           mPublicAccessModeStack;
    ::gsl::not_null<::RenderParams*> mRenderParams;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::Actor* popActor();
#endif

    MCNAPI uint64 popMissingVariableOrActorAddress(::HashedString const& variableName);

    MCNAPI uint64 popMissingVariableOrActorAddress(::MolangVariableIndex variableIndex);

#if defined(LL_PLAT_A)
    MCNAPI void pushLoopScope(uint64 loopRepeatLogicInstructionIndex, uint64 loopCleanupStatementInstructionIndex);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void pushReturnValue();
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~MolangEvalParams();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void restoreStackState(::MolangEvalStackState&& state);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::RenderParams& mErrorRenderParams();

#if !defined(LL_PLAT_A)
    MCNAPI static ::MolangEvalParams& mThreadLocalMolangEvalParams();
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
