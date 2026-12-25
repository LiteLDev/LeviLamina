#pragma once

#include "mc/_HeaderOutputPredefine.h"

class Ability {
public:
    // Ability inner types declare
    // clang-format off
    union Value;
    // clang-format on

    // Ability inner types define
    enum class Options : uchar {
        None                        = 0,
        NoSave                      = 1,
        CommandExposed              = 2,
        PermissionsInterfaceExposed = 4,
    };

    enum class Type : uchar {
        Invalid = 0,
        Unset   = 1,
        Bool    = 2,
        Float   = 3,
    };

    union Value {
    public:
        // member variables
        // NOLINTBEGIN
        bool  mBoolVal;
        float mFloatVal;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Ability::Type    mType;
    ::Ability::Value   mValue;
    ::Ability::Options mOptions;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI Ability();

    MCNAPI Ability(bool value, ::Ability::Options ops);

    MCNAPI bool getBool() const;

    MCNAPI float getFloat() const;

    MCNAPI ::Ability::Type getType() const;

    MCNAPI bool hasOption(::Ability::Options op) const;

    MCNAPI bool isSet() const;
#endif

    MCNAPI bool operator!=(::Ability const& rhs) const;

#if defined(LL_PLAT_A)
    MCNAPI void setBool(bool val);

    MCNAPI void setFloat(float val);

    MCNAPI void unSet();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Ability() = default;

    Ability(bool value, ::Ability::Options ops);
#endif

    Ability(float, ::Ability::Options);

    ::Ability& operator=(::Ability const&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(bool value, ::Ability::Options ops);
#endif
    // NOLINTEND
};
