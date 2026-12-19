#include<bits/stdc++.h>
using namespace std;
bool s(pair<int,int> a,pair<int,int> b){
    return (a.first<b.first)||(a.first==b.first&&a.second<b.second);
}
int main(){
    int a;
    cin >> a;
    vector<pair<int,int>> b(a);
    for(int c=0;c<a;c++){
        char d;
        int e,f;
        cin >> d >> e >> d >> d >> f;
        b[c].first=e;
        b[c].second=f;
    }
    sort(b.begin(),b.end(),s);
    for(int c=0;c<a;c++){
        cout << "R" << b[c].first << "-P" << b[c].second << "\n";
    }
    return 0;
}