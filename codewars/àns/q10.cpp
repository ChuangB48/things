#include<bits/stdc++.h>
using namespace std;
int main(){
    int a,b,i=0;
    cin >> a >> b;
    int c[a],e[b];
    char d;
    stack<int> f;
    stack<int> g;
    stack<int> h;
    for(int j=0;j<a;j++){
        cin >> c[j];
    }
    sort(c,c+a);
    for(int j=a-1;j>=0;j--){
        cin >> d;
        if(d=='R') f.push(c[j]);
        else if(d=='B') g.push(c[j]);
        else h.push(c[j]);
    }
    for(int j=0;j<b;j++){
        cin >> e[j];
    }
    sort(e,e+b);
    for(int j=0;j<b;j++){
        cin >> d;
        if(d=='R'&&e[j]>=f.top()){
            i++;
            f.pop();
        }
        else if(d=='B'&&e[j]>=g.top()){
            i++;
            g.pop();
        }
        else if(d=='Y'&&e[j]>=h.top()){
            i++;
            h.pop();
        }
    }
    cout << i;
    return 0;
}