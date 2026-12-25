#include "mc/client/player/LocalPlayer.h"

void LocalPlayer::closeContainerScreen(::SharedTypes::Legacy::ContainerType containerType) {
    mContainerCloseInfo.mShouldCloseContainerScreen = true;
    mContainerCloseInfo.mContainerTypeToClose       = containerType;

    switch (containerType) {
    case ::SharedTypes::Legacy::ContainerType::INVENTORY:
    case ::SharedTypes::Legacy::ContainerType::CONTAINER:
    case ::SharedTypes::Legacy::ContainerType::WORKBENCH:
    case ::SharedTypes::Legacy::ContainerType::FURNACE:
    case ::SharedTypes::Legacy::ContainerType::BREWING_STAND:
    case ::SharedTypes::Legacy::ContainerType::ANVIL:
    case ::SharedTypes::Legacy::ContainerType::DISPENSER:
    case ::SharedTypes::Legacy::ContainerType::DROPPER:
    case ::SharedTypes::Legacy::ContainerType::HOPPER:
    case ::SharedTypes::Legacy::ContainerType::TRADE:
    case ::SharedTypes::Legacy::ContainerType::GRINDSTONE:
    case ::SharedTypes::Legacy::ContainerType::BLAST_FURNACE:
    case ::SharedTypes::Legacy::ContainerType::SMOKER:
        this->deleteContainerManager();
        break;
    default:
        break;
    }
}
