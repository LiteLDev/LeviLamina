#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/GameplayModelBase.h"
#include "mc/client/gui/oreui/binding/gameplay_models/IGameplayModel.h"
#include "mc/client/gui/oreui/input/InputMethod.h"

// auto generated forward declare list
// clang-format off
class IClientInstance;
namespace OreUI { class ClientDependencies; }
// clang-format on

namespace OreUI {

class InputGameplayModel : public ::OreUI::Experimental::GameplayModelBase<::OreUI::InputGameplayModel> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::InputMethod mCurrentInputType;
    ::IClientInstance&   mClientInstance;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void update(double) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit InputGameplayModel(::OreUI::ClientDependencies const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    InputGameplayModel& operator=(InputGameplayModel const&);
    InputGameplayModel();
    InputGameplayModel(InputGameplayModel const&);
    // NOLINTEND
};

} // namespace OreUI
