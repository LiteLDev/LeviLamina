#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class IStructureTemplateManager;
class StructurePoolElement;
#if defined(LL_PLAT_C)
namespace JigsawStructureUtils { class StructureElementId; }
#endif
// clang-format on

class JigsawStructureElementRegistry {
public:
    // JigsawStructureElementRegistry inner types define
    using StructureElementLookupMap = ::std::unordered_map<::std::string, ::std::unique_ptr<::StructurePoolElement>>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::std::string, ::std::unique_ptr<::StructurePoolElement>> mElementLookupMap;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~JigsawStructureElementRegistry();

#if defined(LL_PLAT_C)
    MCNAPI ::StructurePoolElement const* _lookupById(::JigsawStructureUtils::StructureElementId const& id) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::StructurePoolElement const* lookupByName(::std::string name) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::StructurePoolElement const* lookupEmptyElement() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::StructurePoolElement const& registerElement(
        ::std::string                               name,
        ::std::unique_ptr<::StructurePoolElement>&& element
    );

    MCNAPI ::StructurePoolElement const&
    registerEmptyElement(::Bedrock::NotNullNonOwnerPtr<::IStructureTemplateManager> manager);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JigsawStructureElementRegistry() = default;

    JigsawStructureElementRegistry(::JigsawStructureElementRegistry const&) = default;

    JigsawStructureElementRegistry(::JigsawStructureElementRegistry&&) = default;

    ::JigsawStructureElementRegistry& operator=(::JigsawStructureElementRegistry const&) = default;

    ::JigsawStructureElementRegistry& operator=(::JigsawStructureElementRegistry&&) = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
