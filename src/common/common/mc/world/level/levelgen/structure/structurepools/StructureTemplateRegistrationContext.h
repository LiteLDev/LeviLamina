#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/util/BaseGameVersion.h"

// auto generated forward declare list
// clang-format off
class Experiments;
class FeatureRegistry;
class IStructureTemplateManager;
class JigsawStructureElementRegistry;
// clang-format on

struct StructureTemplateRegistrationContext {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::IStructureTemplateManager> mManager;
    ::JigsawStructureElementRegistry&                          mStructureRegistry;
    ::FeatureRegistry&                                         mFeatureRegistry;
    ::BaseGameVersion                                          mBaseGameVersion;
    ::Experiments const&                                       mExperiments;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~StructureTemplateRegistrationContext();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StructureTemplateRegistrationContext& operator=(StructureTemplateRegistrationContext const&);
    StructureTemplateRegistrationContext();
    StructureTemplateRegistrationContext(StructureTemplateRegistrationContext const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
