#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { template <typename T0, typename T1> class JsonSchemaObjectNode; }
// clang-format on

struct OffspringDefinition {
public:
    // OffspringDefinition inner types declare
    // clang-format off
    struct DenySameParentsVariantData;
    struct MutationFactorData;
    struct PropertyGeneticData;
    // clang-format on

    // OffspringDefinition inner types define
    enum class MutationStrategy : bool {
        None   = 0,
        Random = 1,
    };

    struct DenySameParentsVariantData {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnkd7ee94;
        ::ll::UntypedStorage<4, 4> mUnk7cc516;
        ::ll::UntypedStorage<4, 4> mUnkaaf8d4;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        DenySameParentsVariantData& operator=(DenySameParentsVariantData const&);
        DenySameParentsVariantData();
#endif
        // NOLINTEND
    };

    struct MutationFactorData {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnkbfca29;
        ::ll::UntypedStorage<4, 4> mUnk8e39c5;
        ::ll::UntypedStorage<4, 4> mUnkba92fb;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MutationFactorData& operator=(MutationFactorData const&);
        MutationFactorData();
#endif
        // NOLINTEND
    };

    struct PropertyGeneticData {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4>  mUnkac6590;
        ::ll::UntypedStorage<8, 24> mUnka85ae0;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~PropertyGeneticData();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        PropertyGeneticData& operator=(PropertyGeneticData const&);
        PropertyGeneticData();
#endif

#if defined(LL_PLAT_A)
        PropertyGeneticData& operator=(PropertyGeneticData const&);
        PropertyGeneticData();
        PropertyGeneticData(PropertyGeneticData const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48> mUnkd0393a;
    ::ll::UntypedStorage<8, 24> mUnk5bba09;
    ::ll::UntypedStorage<4, 12> mUnkc680a3;
    ::ll::UntypedStorage<1, 1>  mUnka323d9;
    ::ll::UntypedStorage<1, 1>  mUnk7aa83f;
    ::ll::UntypedStorage<1, 1>  mUnkd8a6a4;
    ::ll::UntypedStorage<1, 1>  mUnk1af3aa;
    ::ll::UntypedStorage<4, 8>  mUnkeeca45;
    ::ll::UntypedStorage<4, 8>  mUnke63dc3;
    ::ll::UntypedStorage<4, 12> mUnk2d5cb0;
    ::ll::UntypedStorage<8, 48> mUnkeab8cb;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI OffspringDefinition();
#endif

    MCNAPI void setMutationStrategy(::std::string const& strategy);

#if defined(LL_PLAT_A)
    MCNAPI ~OffspringDefinition();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    OffspringDefinition() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    OffspringDefinition& operator=(OffspringDefinition const&);
#endif

#if defined(LL_PLAT_A)
    OffspringDefinition& operator=(OffspringDefinition const&);
    OffspringDefinition(OffspringDefinition const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void buildSchema(
        ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::OffspringDefinition>>& root
    );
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
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
