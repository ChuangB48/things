#include<bits/stdc++.h>
using namespace std;
int main(){
    int a,b,c;
    cin >> a >> b >> c;
    cout << min(a/2,min(b/16,c/4));
    return 0;
}