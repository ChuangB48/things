#include<bits/stdc++.h>
using namespace std;
int main(){
    int a;
    cin >> a;
    double b[a][2],c,d=0,e=0;
    for(int f=0;f<a;f++){
        cin >> b[f][0] >> b[f][1];
        d+=b[f][0];
        e+=b[f][0]/b[f][1];
    }
    cin >> c;
    cout << fixed << setprecision(2) << "TOTAL_INVESTMENT " << d << "\nTOTAL_UNITS " << e << "\nAVERAGE_COST " << d/e << "\nMARKET_VALUE " << c*e << "\nPROFIT_LOSS " << c*e-d << "\nPROFIT_LOSS " << (c*e-d)/d*100;
    return 0;
}