#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/options/option_types/Option.h"
#include "mc/options/option_types/OptionID.h"
#include "mc/options/option_types/OptionOwnerType.h"
#include "mc/options/option_types/OptionResetFlags.h"

// auto generated forward declare list
// clang-format off
class GameVersion;
// clang-format on

class IntOption : public ::Option {
public:
    // member variables
    // NOLINTBEGIN
    int const                 VALUE_MAX;
    int const                 VALUE_MIN;
    int                       mValue;
    int                       mDefaultValue;
    bool                      mClampToRange;
    ::std::vector<int>        mPossibleValues;
    ::std::function<int(int)> mCoerceSaveValueCallback;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~IntOption() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~IntOption() /*override*/;
#endif

    virtual void save(::std::vector<::std::pair<::std::string, ::std::string>>& propertyVector) /*override*/;

    virtual void load(::std::string const& valueString) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI IntOption(
        ::OptionID           id,
        ::OptionOwnerType    ownerType,
        ::OptionResetFlags   resetFlags,
        ::std::string const& captionId,
        ::std::string const& saveTag,
        int                  value,
        bool                 clampToRange,
        int                  valueMin,
        int                  valueMax,
        ::GameVersion        version
    );

    MCNAPI IntOption(
        ::OptionID                id,
        ::OptionOwnerType         ownerType,
        ::OptionResetFlags        resetFlags,
        ::std::string const&      captionId,
        ::std::string const&      saveTag,
        int                       value,
        ::std::vector<int> const& values,
        bool                      clampToRange,
        ::GameVersion             version
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI int getDefault() const;
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) void set(int value, bool saveOptionChange);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void setValues(::std::vector<int> values);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setValues(::std::vector<int> const values);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    IntOption(
        ::OptionID           id,
        ::OptionOwnerType    ownerType,
        ::OptionResetFlags   resetFlags,
        ::std::string const& captionId,
        ::std::string const& saveTag,
        int                  value,
        bool                 clampToRange,
        int                  valueMin,
        int                  valueMax,
        ::GameVersion        version
    );

    IntOption(
        ::OptionID                id,
        ::OptionOwnerType         ownerType,
        ::OptionResetFlags        resetFlags,
        ::std::string const&      captionId,
        ::std::string const&      saveTag,
        int                       value,
        ::std::vector<int> const& values,
        bool                      clampToRange,
        ::GameVersion             version
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    IntOption();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(
        ::OptionID           id,
        ::OptionOwnerType    ownerType,
        ::OptionResetFlags   resetFlags,
        ::std::string const& captionId,
        ::std::string const& saveTag,
        int                  value,
        bool                 clampToRange,
        int                  valueMin,
        int                  valueMax,
        ::GameVersion        version
    );

    MCNAPI void* $constructor(
        ::OptionID                id,
        ::OptionOwnerType         ownerType,
        ::OptionResetFlags        resetFlags,
        ::std::string const&      captionId,
        ::std::string const&      saveTag,
        int                       value,
        ::std::vector<int> const& values,
        bool                      clampToRange,
        ::GameVersion             version
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $save(::std::vector<::std::pair<::std::string, ::std::string>>& propertyVector);

    MCNAPI void $load(::std::string const& valueString);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
