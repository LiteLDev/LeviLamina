#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/resources/ResourceLoadManager.h"

class ResourceTaskGroupScope : public ::ll::IndirectReturn<ResourceTaskGroupScope> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk562f7f;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ResourceTaskGroupScope(::ResourceLoadManager::ResourceLoadTaskGroup*);

    ~ResourceTaskGroupScope() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ResourceTaskGroupScope& operator=(ResourceTaskGroupScope const&);
    ResourceTaskGroupScope();
    // NOLINTEND
};
