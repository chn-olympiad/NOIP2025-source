#include<bits/stdc++.h>
using namespace std;

int main(){
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,m, a, s=1;
        cin>>n>>m;
        while(n--){
            cin>>a;
            s*=a;
        };
        cout<<s;
    };
}
