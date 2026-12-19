#include<bits/stdc++.h>
using namespace std;
int main(){
    string a;
    vector<pair<char,int>> b;
    cin >> a;
    for(int c=0;c<a.length();c++){
        if(!b.empty()&&a[c]==b[b.size()-1].first){
            b[b.size()-1].second++;
        }
        else{
            b.push_back(make_pair(a[c],1));
        }
    }
    for(int c=0;c<b.size();c++){
        cout << b[c].first << b[c].second;
    }
    return 0;
}