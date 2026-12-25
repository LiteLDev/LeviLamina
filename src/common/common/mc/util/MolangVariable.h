#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/MolangScriptArg.h"
#include "mc/util/MolangVariableIndex.h"
#include "mc/util/MolangVariableSettings.h"

// auto generated forward declare list
// clang-format off
class HashedString;
// clang-format on

class MolangVariable {
public:
    // member variables
    // NOLINTBEGIN
    ::MolangScriptArg                    mValue;
    ::std::unique_ptr<::MolangScriptArg> mPublicValue;
    ::MolangVariableSettings             mSettings;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool operator!=(::MolangVariable const& rhs) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MolangVariable(::MolangVariable const&) = default;

    MolangVariable(::MolangVariable&&) = default;

    ::MolangVariable& operator=(::MolangVariable const&) = default;

    ::MolangVariable& operator=(::MolangVariable&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MolangVariable();
    // NOLINTEND

public:
    MolangVariable(MolangVariable const& rhs) {
        mValue = rhs.mValue;
        if (rhs.mPublicValue) {
            mPublicValue = std::make_unique<MolangScriptArg>(*rhs.mPublicValue);
        }
        mSettings = rhs.mSettings;
    }

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::MolangVariableIndex _findOrAddVariableIndex(
        uint64      nameHash,
        char const* name,
        bool        allowSpecialCharacters
    );

    MCNAPI static void _resetToLowWaterMark();

    MCNAPI static void _updateLowWaterMark();

#if defined(LL_PLAT_A)
    MCNAPI static ::MolangVariableIndex getVariableIndex(::HashedString const& name);

    MCNAPI static ::MolangVariableIndex getVariableIndex(::HashedString const& name, bool allowSpecialCharacters);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::MolangVariableIndex getVariableIndex(uint64 nameHash);

#if defined(LL_PLAT_A)
    MCNAPI static ::MolangVariableIndex
    getVariableIndex(uint64 nameHash, char const* name, bool allowSpecialCharacters);

    MCNAPI static ::HashedString const& getVariableName(::MolangVariableIndex index);
#endif

    MCNAPI static void initVariableMaps();

#if defined(LL_PLAT_A)
    MCNAPI static void processWaterMark();
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static bool& mHasInitializedVariableMaps();
#endif

    MCNAPI static bool& mHasSetWatermark();

    MCNAPI static ::std::unordered_map<::MolangVariableIndex, ::HashedString>& mIndexToVariableNameMap();

    MCNAPI static ::std::unordered_map<::MolangVariableIndex, ::HashedString>& mIndexToVariableNameMap_LowWaterMark();

    MCNAPI static ::std::unordered_map<uint64, ::MolangVariableIndex>& mVariableNameToIndexMap();

    MCNAPI static ::std::unordered_map<uint64, ::MolangVariableIndex>& mVariableNameToIndexMap_LowWaterMark();
    // NOLINTEND
};
