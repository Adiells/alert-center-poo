#ifndef ALERT_CENTER_HPP
#define ALERT_CENTER_HPP

#include <memory>
#include <vector>

#include "Alert.hpp"

class AlertCenter {
public:
    void registerAlert(std::unique_ptr<Alert> alert);
    void displayAll() const;
    int getCount() const noexcept;

private:
    std::vector<std::unique_ptr<Alert>> m_alerts;
};

#endif
