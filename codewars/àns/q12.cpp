#include<bits/stdc++.h>
using namespace std;
bool s(pair<string,pair<int,int>> a,pair<string,pair<int,int>> b){
    return (a.second.first<b.second.first)||(a.second.first==b.second.first&&a.first<b.first);
}
int main(){
    int a;
    cin >> a;
    vector<pair<string,pair<int,int>>> b(a);
    for(int c=0;c<a;c++){
        cin >> b[c].first >> b[c].second.first >> b[c].second.second;
    }
    sort(b.begin(),b.end(),s);
    bool c[a][a];
    int d[a][2];
    for(int e=0;e<a;e++){
        for(int f=0;f<a;f++){
            c[e][f]=true;
        }
        c[e][e]=false;
        d[e][0]=1;
        d[e][1]=-1;
    }
    for(int e=0;e<a;e++){
        for(int f=0;f<e;f++){
            if(b[e].second.first<b[f].second.second){
                c[e][f]=false;
            }
        }
        for(int f=e+1;f<a;f++){
            if(b[e].second.second>b[f].second.first){
                c[e][f]=false;
            }
        }
    }
    int e[2]={1,0};
    for(int f=1;f<a;f++){
        int g=0,h=-1;
        for(int i=1;i<f;i++){
            if(c[f][i]&&d[i][0]>g){
                g=d[i][0];
                h=i;
            }
        }
        d[f][0]+=g;
        d[f][1]=h;
        if(e[0]<d[f][0]){
            e[0]=d[f][0];
            e[1]=f;
        }
    }
    cout << e[0] << "\n";
    int f=e[1];
    string g="";
    while(d[f][1]!=-1){
        g=b[f].first+" "+g;
        f=d[f][1];
    }
    g=b[f].first+" "+g;
    cout << g;
    return 0;
}