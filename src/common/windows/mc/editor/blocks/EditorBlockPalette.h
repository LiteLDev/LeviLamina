#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class HashedString;
namespace Editor { struct ProbabilityBlockPaletteItem; }
namespace Editor { struct SimpleBlockPaletteItem; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor {

struct EditorBlockPalette {
public:
    // EditorBlockPalette inner types define
    using ItemList =
        ::std::array<::std::variant<::Editor::SimpleBlockPaletteItem, ::Editor::ProbabilityBlockPaletteItem>, 9>;

    using ItemVariant = ::std::variant<::Editor::SimpleBlockPaletteItem, ::Editor::ProbabilityBlockPaletteItem>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48>  mUnk96e8a4;
    ::ll::UntypedStorage<8, 648> mUnkf122f2;
    ::ll::UntypedStorage<8, 40>  mUnk7d3fb1;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI EditorBlockPalette(
        ::HashedString                                                                                           id,
        ::std::array<::std::variant<::Editor::SimpleBlockPaletteItem, ::Editor::ProbabilityBlockPaletteItem>, 9> items,
        ::std::optional<::std::string> displayName
    );

    MCNAPI ~EditorBlockPalette();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EditorBlockPalette() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorBlockPalette& operator=(EditorBlockPalette const&);
    EditorBlockPalette(EditorBlockPalette const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);

    MCNAPI static ::Editor::EditorBlockPalette createDefault();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<char const[46]> DEFAULT_DISPLAY_NAME();

#if defined(LL_PLAT_S)
    MCNAPI static ::std::add_lvalue_reference_t<char const[27]> DEFAULT_ID();
#endif

#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> DEFAULT_ID();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::HashedString                                                                                           id,
        ::std::array<::std::variant<::Editor::SimpleBlockPaletteItem, ::Editor::ProbabilityBlockPaletteItem>, 9> items,
        ::std::optional<::std::string> displayName
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor
