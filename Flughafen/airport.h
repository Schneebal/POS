#ifndef AIRPORT_H
#define AIRPORT_H
#include <QString>
#include <QxOrm.h>

#define QX_REGISTER_HPP_MY_APP QX_REGISTER_HPP_EXPORT_DLL
#define QX_REGISTER_CPP_MY_APP QX_REGISTER_CPP_EXPORT_DLL

class Airport
{
public:
    long id;
    QString name;
    QString IATA;
    double latitude;
    double longitude;

    Airport() : id(0), latitude(0.0), longitude(0.0) {}
    virtual ~Airport() {}
};

QX_REGISTER_HPP_MY_APP(Airport, qx::trait::no_base_class_defined, 0)

#endif // AIRPORT_H
