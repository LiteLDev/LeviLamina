#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/levelgen/structure/Projection.h"

// auto generated forward declare list
// clang-format off
class Random;
class StructurePoolElement;
struct StructureTemplateRegistrationContext;
struct WeightedStructureTemplateRegistration;
// clang-format on

class StructureTemplatePool {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                mName;
    ::std::vector<::StructurePoolElement const*> mTemplates;
    ::std::string                                mFallback;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI StructureTemplatePool(
        ::std::string                                                         name,
        ::std::string                                                         fallback,
        ::std::vector<::std::pair<::StructurePoolElement const*, int>> const& templates
    );

    MCNAPI ~StructureTemplatePool();

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& getFallback() const;

    MCNAPI int getMaxHeight() const;

    MCNAPI ::StructurePoolElement const* getRandomTemplate(::Random& random) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::vector<uint64> getShuffledTemplateIndexes(::Random& random) const;

#if defined(LL_PLAT_A)
    MCNAPI ::StructurePoolElement const* getTemplate(uint64 index) const;

    MCNAPI ::std::vector<::StructurePoolElement const*> const& getTemplates() const;

    MCNAPI bool isValid() const;

    MCNAPI uint64 size() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StructureTemplatePool() = default;

    StructureTemplatePool(
        ::StructureTemplateRegistrationContext,
        ::std::string_view,
        ::std::string_view,
        ::Projection,
        ::std::initializer_list<::WeightedStructureTemplateRegistration>
    );
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::std::unique_ptr<::StructureTemplatePool> create(
        ::StructureTemplateRegistrationContext                           context,
        ::std::string_view                                               name,
        ::std::string_view                                               fallback,
        ::std::initializer_list<::WeightedStructureTemplateRegistration> pieces,
        ::Projection                                                     projection
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::string                                                         name,
        ::std::string                                                         fallback,
        ::std::vector<::std::pair<::StructurePoolElement const*, int>> const& templates
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
