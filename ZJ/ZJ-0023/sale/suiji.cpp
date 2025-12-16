#include<bits/stdc++.h>
using namespace std;
int T=10,s=5000,d=1500;
int main(){
    freopen("sale.in","w",stdout);
    cout<<"0 "<<T<<'\n';
    while(T--){
        cout<<s<<' '<<d<<'\n';
        for(int g=1;g<=s;g++)cout<<100000000+g<<' ';cout<<'\n';
    }
    return 0;
}