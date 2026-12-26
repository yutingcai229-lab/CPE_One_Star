#include <iostream>
#include <cmath>
using namespace std;
int main() {
    double PI=acos(-1.0);
    double s,a;
    string str;
    while (cin>>s>>a>>str)
    {
        if(str=="min")
            a/=60.0;
        while(a>=360.0)
            a-=360.0;
        while(a<0)
            a+=360.0;
        if(a>180.0)
            a=360.0-a;
        double r=6440.0+s;
        double rad=a*PI/180.0;
        double arc=r*rad;
        double chord=2.0*r*sin(rad/2.0);
        printf("%.6f %.6f\n", arc, chord);
    }
    return 0;
}