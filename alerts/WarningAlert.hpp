#ifndef ALERTS_WARNING_ALERT_HPP
#define ALERTS_WARNING_ALERT_HPP

#include <string>
#include "../Alert.hpp"

class WarningAlert : public Alert {
public:
    WarningAlert(std::string source, std::string message);

    std::string getType() const override;
    std::string format() const override;

private:
    std::string m_message;
};

#endif
