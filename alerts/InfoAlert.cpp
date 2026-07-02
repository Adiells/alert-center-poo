#include "InfoAlert.hpp"
#include <utility>

InfoAlert::InfoAlert(std::string source, std::string message)
    : Alert(std::move(source), 1), m_message(std::move(message)) {}

std::string InfoAlert::getType() const {
    return "INFO";
}

std::string InfoAlert::format() const {
    return m_message;
}
