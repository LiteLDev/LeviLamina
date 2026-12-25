#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class DimensionManager;
class Level;
class LevelStorage;
// clang-format on

namespace Editor::Services {

class EditorCustomDimensionService {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk75dda5;
    ::ll::UntypedStorage<8, 8>  mUnk905a21;
    ::ll::UntypedStorage<8, 8>  mUnk4afd38;
    ::ll::UntypedStorage<8, 24> mUnkd87a1d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _loadFromFile();

    MCNAPI void _saveToFile() const;

    MCNAPI bool addDimension(::std::string const& name);

    MCNAPI void loadAndRegister();

    MCNAPI bool removeDimension(::std::string const& name);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EditorCustomDimensionService(::LevelStorage&, ::DimensionManager&, ::Level&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorCustomDimensionService& operator=(EditorCustomDimensionService const&);
    EditorCustomDimensionService();
    // NOLINTEND
};

} // namespace Editor::Services
