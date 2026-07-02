#include <iostream>
#include <memory>
#include <type_traits>

#include "Alert.hpp"
#include "AlertCenter.hpp"
#include "alerts/WarningAlert.hpp"
#include "alerts/CriticalAlert.hpp"
#include "alerts/DebugAlert.hpp"
#include "alerts/InfoAlert.hpp"

int main() {
    static_assert(!std::is_final_v<InfoAlert>, "InfoAlert must be extensible");

    AlertCenter center;
    center.registerAlert(std::make_unique<CriticalAlert>("sensor1", "temperature 95.3 degrees"));
    center.registerAlert(std::make_unique<WarningAlert>("sensor2", "humidity 78.5 pct"));
    center.registerAlert(std::make_unique<InfoAlert>("system", "scheduled reboot"));
    center.registerAlert(std::make_unique<DebugAlert>(
        "system",
        "debugging enabled",
        "thread=main, context=test"
    ));

    std::cout << "Total: " << center.getCount() << " alerts\n\n";
    center.displayAll();

    return 0;
}
