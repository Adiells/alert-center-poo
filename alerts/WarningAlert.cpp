#include "WarningAlert.hpp"
#include <utility>

WarningAlert::WarningAlert(std::string source, std::string message)
    : Alert(std::move(source), 2), m_message(std::move(message)) {}

std::string WarningAlert::getType() const {
    return "WARNING";
}

std::string WarningAlert::format() const {
    return m_message;
}
