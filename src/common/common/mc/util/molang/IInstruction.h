#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct MolangEvalParams;
// clang-format on

namespace Molang::details {

class IInstruction {
public:
    // IInstruction inner types define
    using Func = void (*)(::MolangEvalParams&, void*);

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~IInstruction() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~IInstruction();
#endif

    virtual ::Molang::details::IInstruction* cloneAt(void* location) const = 0;

    virtual ::Molang::details::IInstruction* moveTo(void* location) = 0;

    virtual uint64 getSize() const = 0;

    virtual auto getCodeAddress() const -> void (*)(::MolangEvalParams&, void*) = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Molang::details
