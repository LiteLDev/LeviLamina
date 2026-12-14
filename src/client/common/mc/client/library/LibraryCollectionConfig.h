#pragma once

#include "mc/_HeaderOutputPredefine.h"

class LibraryCollectionConfig {
public:
    // LibraryCollectionConfig inner types define
    enum class CollectionSource : uint {
        None              = 0,
        Library           = 1,
        DemoLibrary       = 2,
        Channel           = 3,
        ChannelOfChannels = 4,
    };

    enum class ExcludedDisplayCategory : uint {
        None                     = 1,
        ImportedTemplates        = 2,
        TutorialItems_Deprecated = 4,
    };
};
