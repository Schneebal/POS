#include "math_5b_s.h"

#include "exprtk.hpp"

Math_5B_S::Math_5B_S() {}

double Math_5B_S::calculate(QString term){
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
};
