#ifndef ALERTS_DEBUG_ALERT_HPP
#define ALERTS_DEBUG_ALERT_HPP

#include <string>
#include "InfoAlert.hpp"

class DebugAlert : public InfoAlert {
public:
    DebugAlert(std::string source, std::string message, std::string context);

    std::string getType() const override;
    std::string format() const override;

private:
    std::string m_context;
};

#endif
