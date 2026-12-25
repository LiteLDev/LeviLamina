#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

// auto generated forward declare list
// clang-format off
class StructureTemplate;
// clang-format on

struct ImportStructureMetaData : public ::Bedrock::EnableNonOwnerReferences {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    bool                                                            mIsDirty;
    ::std::unordered_map<::std::string, bool>                       mNewStructuresDirty;
    ::std::unordered_map<::std::string, ::StructureTemplate const*> mNewStructureTemplates;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~ImportStructureMetaData() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::StructureTemplate const* getStructure(::std::string const& name);

    MCNAPI bool const isSpecificStructureDirty(::std::string const& name);

#if defined(LL_PLAT_A)
    MCNAPI void insertStructure(::std::string const& name, ::StructureTemplate const& temp);

    MCNAPI void setSpecificStructureDirty(::std::string const& name, bool dirty);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
