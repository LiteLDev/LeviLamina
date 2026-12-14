#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class RenderParams;
namespace Molang::details { class IInstruction; }
struct MolangEvalParams;
struct MolangScriptArg;
// clang-format on

namespace Molang::details {

class Program {
public:
    // Program inner types declare
    // clang-format off
    struct UnpackedInstruction;
    // clang-format on

    // Program inner types define
    using Func = void (*)(::MolangEvalParams&, void*);

    struct UnpackedInstruction {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnkd74e48;
        ::ll::UntypedStorage<8, 8> mUnk3962d8;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        UnpackedInstruction& operator=(UnpackedInstruction const&);
        UnpackedInstruction();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> LL_PLATVAL_CA(mUnk531a06, mUnka6541e);
    ::ll::UntypedStorage<4, 4> mUnk38ab8f;
    ::ll::UntypedStorage<1, 1> mUnkebc975;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI Program(::Molang::details::Program const& rhs);
#endif

    MCNAPI
    Program(::std::vector<::std::unique_ptr<::Molang::details::IInstruction>> instructions, bool storeStackState);

    MCNAPI ~Program();

    MCNAPI ::MolangScriptArg const& execute(::RenderParams& renderParams, ::MolangEvalParams& state) const;

    MCNAPI ::Molang::details::Program& operator=(::Molang::details::Program const& rhs);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Program() = default;

#if !defined(LL_PLAT_A)
    Program(::Molang::details::Program const& rhs) = default;
#endif

    Program(::Molang::details::Program&&) = default;

    ::Molang::details::Program& operator=(::Molang::details::Program&&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Molang::details::Program const& rhs);
#endif

    MCNAPI void*
    $constructor(::std::vector<::std::unique_ptr<::Molang::details::IInstruction>> instructions, bool storeStackState);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Molang::details
