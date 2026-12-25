#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class CommandOutput;
class ItemInstance;
// clang-format on

class CommandItem : public ::ll::IndirectReturn<CommandItem> {
public:
    // member variables
    // NOLINTBEGIN
    union {
        struct {
            short mVersion;
            bool  mOverrideAux;
            int   mId;
        };
        uint64 mVersionId;
    };
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCAPI CommandItem();

    MCNAPI CommandItem(int id, short version, bool overrideAux);

    MCNAPI explicit CommandItem(uint64 versionId);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::ItemInstance createInstance(int count) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::optional<::ItemInstance> createInstance(
        int              count,
        int              aux,
        ::CommandOutput& output,
        bool             requireExactAux
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI int getId() const;

    MCNAPI operator bool() const;

    MCNAPI operator uint64() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CommandItem() = default;

    CommandItem(int id, short version, bool overrideAux);

    explicit CommandItem(uint64 versionId);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCAPI void* $constructor();

    MCNAPI void* $constructor(int id, short version, bool overrideAux);

    MCNAPI void* $constructor(uint64 versionId);
#endif
    // NOLINTEND
};
#if !defined(LL_PLAT_A)

// clang-format off
template <>
MCAPI ::ll::type_id_ref Bedrock::typeid_storage_impl<class CommandRegistry, ::CommandItem>();
// clang-format on
#endif
