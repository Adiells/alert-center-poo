#ifndef ALERTS_INFO_ALERT_HPP
#define ALERTS_INFO_ALERT_HPP

#include <string>
#include "../Alert.hpp"

class InfoAlert : public Alert {
public:
    InfoAlert(std::string source, std::string message);

    std::string getType() const override;
    std::string format() const override;

private:
    std::string m_message;
};

#endif
