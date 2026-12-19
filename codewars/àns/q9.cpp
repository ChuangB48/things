#include<bits/stdc++.h>
using namespace std;
int main(){
    int a,b;
    cin >> a >> b;
    int c[a],d[b],e=0;
    for(int f=0;f<a;f++){
        cin >> c[f];
    }
    for(int f=0;f<b;f++){
        cin >> d[f];
    }
    sort(c,c+a);
    sort(d,d+b);
    stack<int> f;
    for(int g=a-1;g>=0;g--){
        f.push(c[g]);
    }
    for(int g=0;g<b;g++){
        if(d[g]>=f.top()){
            e++;
            f.pop();
        }
    }
    cout << e;
    return 0;
}