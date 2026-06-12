#include "MainController.h"

namespace controller {

MainController::MainController(view::ConsoleView& view) : view_(view) {}

void MainController::manageSamples() {
    view_.displayMessage("시료 관리 기능이 호출되었습니다.");
}

void MainController::orderSample() {
    view_.displayMessage("시료 주문 기능이 호출되었습니다.");
}

void MainController::approveOrRejectOrder() {
    view_.displayMessage("주문 승인/거절 기능이 호출되었습니다.");
}

void MainController::monitoring() {
    view_.displayMessage("모니터링 기능이 호출되었습니다.");
}

void MainController::viewProductionLine() {
    view_.displayMessage("생산라인 조회 기능이 호출되었습니다.");
}

void MainController::processShipment() {
    view_.displayMessage("출고 처리 기능이 호출되었습니다.");
}

} // namespace controller
