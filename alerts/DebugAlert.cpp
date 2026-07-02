#include "DebugAlert.hpp"
#include <utility>

DebugAlert::DebugAlert(std::string source, std::string message, std::string context)
    : InfoAlert(std::move(source), std::move(message)), m_context(std::move(context)) {}

std::string DebugAlert::getType() const {
    return "DEBUG";
}

std::string DebugAlert::format() const {
    return InfoAlert::format() + " [" + m_context + "]";
}
