#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/LayoutVariableType.h"

// auto generated forward declare list
// clang-format off
class LayoutComponent;
#if defined(LL_PLAT_A)
class LayoutVariable;
#endif
class UIControl;
// clang-format on

class VariableRef {
public:
    // member variables
    // NOLINTBEGIN
    void*                        mUnsafePointer;
    ::std::weak_ptr<::UIControl> mControl;
    ::LayoutComponent*           mLayoutComponent;
    ::LayoutVariableType         mType;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI VariableRef(::UIControl& control, ::LayoutVariableType type);
#endif

    MCNAPI VariableRef(::std::weak_ptr<::UIControl> control, ::LayoutVariableType type);

#if defined(LL_PLAT_A)
    MCNAPI ~VariableRef();

    MCNAPI ::std::shared_ptr<::UIControl> getControl() const;

    MCNAPI ::LayoutVariableType getType() const;

    MCNAPI ::LayoutVariable* getVariable();

    MCNAPI ::LayoutVariable const* getVariable() const;

    MCNAPI bool isValid() const;
#endif

    MCNAPI bool operator==(::VariableRef const& rhs) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    VariableRef() = default;

#if defined(LL_PLAT_C)
    VariableRef(::UIControl& control, ::LayoutVariableType type);

    ~VariableRef() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::UIControl& control, ::LayoutVariableType type);
#endif

    MCNAPI void* $constructor(::std::weak_ptr<::UIControl> control, ::LayoutVariableType type);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
