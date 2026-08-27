#include <iostream>

double ret(double l1, double l2) {
    double r = l1 * l2;
    return r;
}

double per(double l1, double l2) {
    double p = l1 * 2 + l2 * 2;
    return p;
}




int main(){
    double a, l;
    std::cin >> a >> l;
    double s = ret(a, l);
    double s1 = per(a, l);
    std::cout << s << ' ' << s1 << std::endl;
    return 0;
}