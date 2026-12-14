#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/container/list_base_hook.h"

namespace Core::Internal {

class DataSegment : public ::Bedrock::Intrusive::list_base_hook<void> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk97c19f;
    ::ll::UntypedStorage<8, 8>  mUnka09fff;
    ::ll::UntypedStorage<8, 8>  mUnk81cf47;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DataSegment() = default;

    DataSegment(::std::vector<uchar>&&, uint64);

    ~DataSegment() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DataSegment& operator=(DataSegment const&);
    // NOLINTEND
};

} // namespace Core::Internal
