#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/locale/I18nObserver.h"
#include "mc/resources/ResourcePackListener.h"

class LibraryRepository : public ::ResourcePackListener,
                          public ::I18nObserver,
                          public ::Bedrock::EnableNonOwnerReferences {};
