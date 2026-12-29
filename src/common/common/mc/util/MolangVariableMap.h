#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/deps/core/string/HashedString.h"
#include "mc/util/MolangVariable.h"

// auto generated inclusion list
#include "mc/util/MolangVariableIndex.h"

// auto generated forward declare list
// clang-format off
class HashedString;
class MolangVariable;
struct MolangScriptArg;
#if defined(LL_PLAT_A)
struct MolangVariableSettings;
#endif
// clang-format on

class MolangVariableMap {
#ifndef LL_PLAT_A
public:
    LLAPI void setMolangVariable(::MolangVariableIndex molangVariableIndex, ::MolangScriptArg const& value);

#ifdef LL_PLAT_S
    LLAPI void setMolangVariable(uint64 variableNameHash, char const* variableName, ::MolangScriptArg const& value);
#endif

    LLAPI void setMolangVariable(HashedString const& variableName, ::MolangScriptArg const& value);

    LLAPI void setMolangVariable(
        uint64                   variableNameHash,
        char const*              variableName,
        ::MolangScriptArg const& value,
        bool                     allowSpecialCharacters
    );
#endif

public:
    // MolangVariableMap inner types define
    enum class MissingVariableHandling : int {
        Error   = 0,
        NoError = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<short>                               mMapFromVariableIndexToVariableArrayOffset;
    ::std::vector<::std::unique_ptr<::MolangVariable>> mVariables;
    bool                                               mHasPublicVariables;
    // NOLINTEND

public:
    // prevent constructor by default
    MolangVariableMap(MolangVariableMap const& rhs) {
        mMapFromVariableIndexToVariableArrayOffset = rhs.mMapFromVariableIndexToVariableArrayOffset;
        mVariables.clear();
        for (auto& ptr : rhs.mVariables) {
            mVariables.push_back(std::make_unique<MolangVariable>(*ptr));
        }
        mHasPublicVariables = rhs.mHasPublicVariables;
    }

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCAPI MolangVariableMap();

    MCNAPI MolangVariableMap(::MolangVariableMap&& rhs);
#endif

    MCAPI ~MolangVariableMap();

#if !defined(LL_PLAT_A)
    MCAPI ::MolangVariable* _getMolangVariable(
        ::MolangVariableIndex                        molangVariableIndex,
        ::MolangVariableMap::MissingVariableHandling errorHandling
    ) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::MolangVariable* _getOrAddMolangVariable(::MolangVariableIndex molangVariableIndex);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::MolangVariableMap& clear();

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)::MolangScriptArg const& getMolangVariable(uint64 variableNameHash, char const*) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::MolangScriptArg const&
    getOrAddMolangVariable(::HashedString const& variableName, bool allowSpecialCharacters);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::MolangVariableMap& operator=(::MolangVariableMap const& rhs);

    MCNAPI ::MolangVariableMap& operator=(::MolangVariableMap&& rhs);

    MCNAPI bool operator==(::MolangVariableMap const& rhs) const;

    MCNAPI void setMolangStructMember(
        ::MolangVariableIndex    molangVariableIndex,
        ::HashedString const&    memberNameDepth0,
        ::MolangScriptArg const& value
    );

#if !defined(LL_PLAT_S)
    MCNAPI void setMolangVariable(::HashedString const& variableName, float value);
#endif

#if defined(LL_PLAT_A)
    MCAPI void setMolangVariable(::HashedString const& variableName, ::MolangScriptArg const& value);

    MCNAPI void setMolangVariable(::MolangVariableIndex molangVariableIndex, float value);

    MCAPI void setMolangVariable(::MolangVariableIndex molangVariableIndex, ::MolangScriptArg const& value);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void setMolangVariable(uint64 variableNameHash, char const* variableName, float value);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void
    setMolangVariable(uint64 variableNameHash, char const* variableName, float value, bool allowSpecialCharacters);
#endif

#if !defined(LL_PLAT_S)
    MCAPI void setMolangVariable(uint64 variableNameHash, char const* variableName, ::MolangScriptArg const& value);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setMolangVariableSettings(::MolangVariableSettings const& settings);

    MCNAPI ::MolangScriptArg const* tryGetMolangVariable(uint64 variableNameHash) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MolangVariableMap() = default;

    MolangVariableMap(::MolangVariableMap&& rhs) = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCAPI void* $constructor();

    MCNAPI void* $constructor(::MolangVariableMap const& rhs);

    MCNAPI void* $constructor(::MolangVariableMap&& rhs);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCAPI void $destructor();
    // NOLINTEND
};
