#ifndef ALERTS_CRITICAL_ALERT_HPP
#define ALERTS_CRITICAL_ALERT_HPP

#include <string>
#include "../Alert.hpp"

class CriticalAlert final : public Alert {
public:
    CriticalAlert(std::string source, std::string message);

    std::string getType() const override;
    std::string format() const override;

private:
    std::string m_message;
};

#endif
