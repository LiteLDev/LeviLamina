#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::v1_21_20::JigsawStructureDefinition { struct Contents; }
namespace SharedTypes::v1_21_20::JigsawStructureProcessorList { struct Contents; }
namespace SharedTypes::v1_21_20::JigsawStructureSet { struct Contents; }
namespace SharedTypes::v1_21_20::JigsawStructureTemplatePool { struct Contents; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_21_20 {

struct JigsawStructureData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::SharedTypes::v1_21_20::JigsawStructureProcessorList::Contents> mProcessorLists;
    ::std::vector<::SharedTypes::v1_21_20::JigsawStructureTemplatePool::Contents>  mTemplatePools;
    ::std::vector<::SharedTypes::v1_21_20::JigsawStructureDefinition::Contents>    mJigsawDefinitions;
    ::std::vector<::SharedTypes::v1_21_20::JigsawStructureSet::Contents>           mJigsawStructureSets;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JigsawStructureData(::SharedTypes::v1_21_20::JigsawStructureData const&);

#if !defined(LL_PLAT_A)
    MCNAPI ~JigsawStructureData();
#endif

    MCNAPI ::SharedTypes::v1_21_20::JigsawStructureData& operator=(::SharedTypes::v1_21_20::JigsawStructureData&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JigsawStructureData& operator=(JigsawStructureData const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_21_20::JigsawStructureData const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_20
