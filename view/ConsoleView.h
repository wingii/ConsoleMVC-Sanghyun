#pragma once
#include <string>

namespace view {

class ConsoleView {
public:
    void displayMainMenu() const;
    void displayMessage(const std::string& message) const;
    int  getMenuInput() const;
};

} // namespace view
