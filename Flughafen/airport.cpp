#include "airport.h"

QX_REGISTER_CPP_MY_APP(Airport)

namespace qx {
template <> void register_class(QxClass<Airport> & t) {
    t.setName("Airport"); // Replace with your exact SQLite table name
    t.id(&Airport::id, "id");
    t.data(&Airport::name, "name");
    t.data(&Airport::IATA, "IATA");
    t.data(&Airport::latitude, "latitude");
    t.data(&Airport::longitude, "longitude");
}
}
