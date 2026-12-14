#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/selection/EventSource.h"
#include "mc/editor/selection/SelectionContainer.h"

// auto generated forward declare list
// clang-format off
class Vec3;
namespace Editor { class ServiceProviderCollection; }
// clang-format on

namespace Editor::Selection {

class SelectionContainerVolume : public ::Editor::Selection::SelectionContainer {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 112> mUnk294dd6;
    ::ll::UntypedStorage<8, 48>  mUnk73d7bf;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SelectionContainerVolume() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void clear(::Editor::Selection::EventSource eventSource);

    MCNAPI void moveTo(::Vec3 const& location, ::Editor::Selection::EventSource eventSource);

    MCNAPI void translate(::Vec3 const& offset, ::Editor::Selection::EventSource eventSource);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit SelectionContainerVolume(::Editor::ServiceProviderCollection&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SelectionContainerVolume& operator=(SelectionContainerVolume const&);
    SelectionContainerVolume();
    SelectionContainerVolume(SelectionContainerVolume const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Editor::Selection
