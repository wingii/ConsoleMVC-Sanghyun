#pragma once
#include "../view/ConsoleView.h"

namespace controller {

class MainController {
public:
    explicit MainController(view::ConsoleView& view);

    void manageSamples();
    void orderSample();
    void approveOrRejectOrder();
    void monitoring();
    void viewProductionLine();
    void processShipment();

private:
    view::ConsoleView& view_;
};

} // namespace controller
