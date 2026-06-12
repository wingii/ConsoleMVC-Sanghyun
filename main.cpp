#include "view/ConsoleView.h"
#include "controller/MainController.h"
#include <windows.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    view::ConsoleView      consoleView;
    controller::MainController controller(consoleView);

    while (true) {
        consoleView.displayMainMenu();
        int choice = consoleView.getMenuInput();

        switch (choice) {
        case 1: controller.manageSamples();        break;
        case 2: controller.orderSample();          break;
        case 3: controller.approveOrRejectOrder(); break;
        case 4: controller.monitoring();           break;
        case 5: controller.viewProductionLine();   break;
        case 6: controller.processShipment();      break;
        case 0:
            consoleView.displayMessage("시스템을 종료합니다.");
            return 0;
        default:
            consoleView.displayMessage("올바른 메뉴 번호를 선택해주세요.");
            break;
        }
    }
}
