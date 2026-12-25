#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/renderer/hal/enums/ShaderPrimitiveTypes.h"

namespace mce {

class ShaderConstantBase {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string               name;
    uint                        numberOfElements;
    uint                        byteOffset;
    ::mce::ShaderPrimitiveTypes shaderPrimitiveType;
    bool                        dirty;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ShaderConstantBase();

    virtual void syncUniform(int uniformLocation, int elementCount);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ShaderConstantBase();

    MCNAPI ::std::string const& getName() const;

    MCNAPI ::mce::ShaderPrimitiveTypes getType() const;

    MCNAPI void setDirty();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ShaderConstantBase() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $syncUniform(int uniformLocation, int elementCount);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace mce
