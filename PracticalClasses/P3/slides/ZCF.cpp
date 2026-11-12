//zeros os fontinuous functions

#include <iostream>
#include <functional>
#include <math.h>
#include<iomanip>

using namespace std;

double bisect (function<double(double)> f,double a, double b, double tol ) {
    double fa = f(a);
    while (b - a > tol) {
        double m = (a + b)/2;
        double fm = f(m); 
        if (fm == 0) // be cautious!!
            return m ;
        if (fm * fa > 0) {
            a = m ;
            fa = fm ;
        } else
            b = m ;
    }
    return (a + b)/2; // an approximate solution
    }


double f2 ( double x ){ return x * x *x -5* x +2;}
double f3 ( double x ) { return x - cos ( x );}

int main () {
double a , b , tol ;
std :: cin >> a >> b >> tol ;
std :: cout << setprecision (10) << bisect (f2 ,a ,b , tol ) <<endl;;
std :: cout << bisect (f3 ,0 ,1 ,1e-8) << endl;
auto f = [] ( double x ) { return cos ( x ) - x ;}; // lambda function
cout << bisect (f ,0 ,1 ,1e-8) << endl;

return 0;
}