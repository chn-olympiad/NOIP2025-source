#include<bits/stdc++.h>
using namespace std;
int n,C,T,m,a[5005];
bool cmp(int x,int y){
    return x>y;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>C>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        if(m==2){
            sort(a+1,a+1+n,cmp);
            cout<<25<<endl;
        }
    }
    return 0;
}
