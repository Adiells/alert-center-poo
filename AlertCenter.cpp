#include "AlertCenter.hpp"

void AlertCenter::registerAlert(std::unique_ptr<Alert> alert) {
    m_alerts.push_back(std::move(alert));
}

void AlertCenter::displayAll() const {
    for (const auto& alertPtr : m_alerts) {
        alertPtr->display();
    }
}

int AlertCenter::getCount() const noexcept {
    return static_cast<int>(m_alerts.size());
}
