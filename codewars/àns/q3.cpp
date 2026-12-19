#include<bits/stdc++.h>
using namespace std;
int main(){
    string a;
    while(cin >> a){
        if(a=="END"){
            return 0;
        }
        int b=0,c=0;
        for(int d=0;d<a.length();d++){
            if(a[d]>='A'&&a[d]<='Z'){
                cout << a[d];
                b++;
            }
            else if(a[d]>='0'&&a[d]<='9'){
                cout << a[d];
                c++;
            }
        }
        cout << " letters=" << b << " digits=" << c << "\n";
    }
    return 0;
}