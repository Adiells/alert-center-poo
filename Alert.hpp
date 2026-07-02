#ifndef ALERT_HPP
#define ALERT_HPP

#include <string>

class Formattable {
public:
    virtual ~Formattable() = default;
    virtual std::string format() const = 0;
};

class Alert : public Formattable {
public:
    Alert(std::string source, int severity);
    virtual ~Alert() = default;

    void display() const;
    std::string getSource() const;
    int getSeverity() const;

    virtual std::string getType() const = 0;

private:
    std::string m_source;
    int m_severity;
};

#endif
