#include "Alert.hpp"

#include <iostream>
#include <stdexcept>
#include <utility>

Alert::Alert(std::string source, int severity)
    : m_source(std::move(source)), m_severity(severity) {
    if (severity < 1 || severity > 3) {
        throw std::invalid_argument("severity must be between 1 and 3");
    }
}

void Alert::display() const {
    std::cout << "[" << getType() << "] " << m_source << ": " << format() << "\n";
}

std::string Alert::getSource() const {
    return m_source;
}

int Alert::getSeverity() const {
    return m_severity;
}
