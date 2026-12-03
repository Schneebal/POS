#include "math_5b_d.h"

#include "exprtk.hpp"
#include <QString>

Math_5B_D::Math_5B_D() {}

double Math_5B_D::calculate(QString term) {
    std::string expression_str = term.toStdString();
    exprtk::parser<double> parser;
    exprtk::expression<double> expression;

    if (parser.compile(expression_str, expression))
    {
        double result = expression.value();
        return result;
    }
    else
    {
        return NULL;
    }
}
