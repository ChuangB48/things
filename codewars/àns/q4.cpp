#include<bits/stdc++.h>
using namespace std;
int main(){
    int a,b,c=0,d=0;
    vector<int> e;
    cin >> a >> b;
    int f[a];
    for(int g=0;g<a;g++){
        cin >> f[g];
    }
    for(int g=1;g<a-1;g++){
        if(f[g]>f[g-1]&&f[g]>f[g+1]){
            c++;
            e.push_back(f[g]);
            if(f[g]-max(f[g-1],f[g+1])>=b){
                d++;
            }
        }
    }
    cout << "Spikes: " << c << "\nDangerous: " << d << "\n";
    if(e.empty()){
        cout << "None";
    }
    else{
        for(int g=0;g<e.size();g++){
            cout << e[g] << " ";
        }
    }
    return 0;
}