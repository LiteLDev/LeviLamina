#pragma once

#include "ll/api/form/FormBase.h"
#include "mc/world/actor/player/Player.h"


namespace ll::form {

class LL_TYPE_EXPORT SimpleForm : public Form {

    class SimpleFormImpl;
    std::unique_ptr<SimpleFormImpl> impl;

public:
    using Callback       = std::function<void(Player&, int, FormCancelReason)>;
    using ButtonCallback = std::function<void(Player&)>;

    LLNDAPI SimpleForm();

    LLNDAPI explicit SimpleForm(std::string const& title, std::string const& content = {});

    LLAPI ~SimpleForm() override;

    LLAPI SimpleForm& setTitle(std::string const& title);

    LLAPI SimpleForm& setContent(std::string const& content);

    LLAPI SimpleForm& appendHeader(std::string const& text);

    LLAPI SimpleForm& appendLabel(std::string const& text);

    LLAPI SimpleForm& appendDivider();

    /**
     * @brief  Append a button to the form
     * @param  text      The text of the button
     * @param  imageData The image data of the button
     * @param  imageType The type of the image (url or path)
     * @param  callback  The callback of the button
     * @return SimpleForm&  *this
     */
    LLAPI SimpleForm& appendButton(
        std::string const& text,
        std::string const& imageData,
        std::string const& imageType,
        ButtonCallback     callback = {}
    );

    /**
     * @brief  Append a button to the form
     * @param  text      The text of the button
     * @param  callback  The callback of the button
     * @return SimpleForm&  *this
     */
    LLAPI SimpleForm& appendButton(std::string const& text, ButtonCallback callback = {});

    /**
     * @brief  Send the form to the player
     * @param  player    The player to receive the form
     * @param  callback  Called after the selected button's callback (if any) or when the form is canceled
     * @return SimpleForm&  *this
     */
    LLAPI SimpleForm& sendTo(Player& player, Callback callback = Callback());

    LLAPI SimpleForm& sendUpdate(Player& player, Callback callback = Callback());
};

} // namespace ll::form
