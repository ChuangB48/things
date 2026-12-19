#include<bits/stdc++.h>
using namespace std;
bool s(pair<string,int> a,pair<string,int> b){
    return a.second>b.second;
}
int main(){
    int a,b;
    cin >> a >> b;
    vector<pair<string,int>> c;
    for(int d=0;d<a;d++){
        string e,f;
        cin >> e >> f;
        if(f=="ERROR"){
            if(c.empty()){
                c.push_back(make_pair(e,1));
            }
            else{
                int g=c.size(),h=0;
                while(g>0){
                    if(g+h>=c.size()||c[g+h].first>e){
                        g/=2;
                    }
                    else{
                        h+=g;
                    }
                }
                if(c[h].first==e){
                    c[h].second++;
                }
                else{
                    c.insert(c.begin()+h+1,make_pair(e,1));
                }
            }
        }
    }
    sort(c.begin(),c.end(),s);
    for(int d=0;d<b;d++){
        cout << c[d].first << " " << c[d].second << "\n";
    }
    return 0;
}