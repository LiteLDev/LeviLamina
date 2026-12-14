#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"

// auto generated forward declare list
// clang-format off
class CompoundTag;
class ItemStackBase;
class Level;
namespace Bedrock::Safety { class RedactableString; }
// clang-format on

class ArmorTrim {
public:
    // member variables
    // NOLINTBEGIN
    ::HashedString mPatternId;
    ::HashedString mMaterialId;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ArmorTrim(::HashedString patternId, ::HashedString materialId);

    MCNAPI ~ArmorTrim();

#if defined(LL_PLAT_A)
    MCNAPI ::HashedString const& getMaterialId() const;

    MCNAPI void load(::CompoundTag const& tag);

    MCNAPI void save(::CompoundTag& tag);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ArmorTrim(::CompoundTag const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ArmorTrim();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static void appendUpgradeHoverText(
        ::ItemStackBase const&               stack,
        ::Level&                             level,
        ::Bedrock::Safety::RedactableString& hovertext
    );

    MCNAPI static ::std::optional<::ArmorTrim> getTrim(::ItemStackBase const& instance);

    MCNAPI static void setTrim(::ItemStackBase& instance, ::ArmorTrim trim);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string const& TAG_TRIM();

    MCNAPI static ::std::string const& TAG_TRIM_MATERIAL();

    MCNAPI static ::std::string const& TAG_TRIM_PATTERN();

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string const& WRONG_VERSION_OR_ITEM_ERROR();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::HashedString patternId, ::HashedString materialId);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
