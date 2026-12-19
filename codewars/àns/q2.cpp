#include<bits/stdc++.h>
using namespace std;
int main(){
    int a,b;
    cin >> a >> b;
    a=max(a-min(b/500*60,180),0);
    if(a<=30){
        cout << 0;
    }
    else{
        cout << min(int(ceil(double(a)/60)*60),300);
    }
    return 0;
}