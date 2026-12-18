#include <cmath>
#include <iostream>
#include <utility>

using zeros = std::pair<double,double>;
using Solution = std::pair<bool,zeros>;

Solution solveQuadratic(double a, double b, double c){
    double d = b*b - 4.0*c*a;
    if(d<0.0){
        return {false,{0.0,0.0}};
    }

    double r1 = (-b - std::sqrt(d))/(2.0*a);
    double r2 = (-b + std::sqrt(d))/(2.0*a);

    return {true,{r1,r2}};
}

int main(){
    auto sol1 = solveQuadratic(1.0,-3.0,2.0);

    if(sol1.first){
        std::cout <<"Roots of x^2 - 3x +2  = 0 are "<<sol1.second.first<<", "<<sol1.second.second<<"\n";
    }
    else{
        std::cout<<"No real solutions for  x^2 - 3x +2  = 0 \n";

    }

    auto sol2 = solveQuadratic(2.0,0.0,1.0);
    if(sol2.first){
        std::cout <<"Roots of 2x^2 + 1 = 0 are "<<sol2.second.first<<", "<<sol2.second.second<<"\n";
    }
    else{
        std::cout<<"No real solutions for  2x^2 + 1 = 0 \n";
    }

}