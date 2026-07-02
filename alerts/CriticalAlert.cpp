#include "CriticalAlert.hpp"
#include <utility>

CriticalAlert::CriticalAlert(std::string source, std::string message)
    : Alert(std::move(source), 3), m_message(std::move(message)) {}

std::string CriticalAlert::getType() const {
    return "CRITICAL";
}

std::string CriticalAlert::format() const {
    return m_message;
}
