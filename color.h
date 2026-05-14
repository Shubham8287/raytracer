#ifndef COLOR_H
#define COLOR_H

#include "vec3.h"
#include <iostream>
#include <ostream>

using color = vec3;

void write_color(std::ostream& out, const color& pixerl_color){
    auto r = pixerl_color.x();
    auto g = pixerl_color.y();
    auto b = pixerl_color.z();

    int rbyte = int(255.999 * r);
    int gbyte = int(255.999 * g);
    int bbyte = int(255.999 * b);

    out<<rbyte<<' '<<gbyte<<' '<<bbyte<<'\n';
}
#endif
