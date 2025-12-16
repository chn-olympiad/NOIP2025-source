#include<bits/stdc++.h>
using namespace std;
int c,t,n,m,k,MOD1=998,MOD2=244,MOD3=353;
long long a[5010];
long long Fastpow(int x,int y){
    long long res=1;
    while(y){
        if(y&1){
            res=((res*x%MOD1)%MOD2)%MOD3;
        }
        x=((x*x%MOD1)%MOD2)%MOD3;
        y>>=1;
    }
    return res;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        int ans=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        sort(a+1,a+n+1);
        for(int i=1;i<=n;i++){
            if(a[i]>a[n]/2){
                k++;
            }
        }
        ans=Fastpow(2,n);
        if(m==1||m==2*n-1){
            cout<<ans<<endl;
        }else if(m==2){
            int ent=0;
            ent=Fastpow(2,n-1);
            ent=(((ent+Fastpow(2,n-k))%MOD1)%MOD2)%MOD3;
            cout<<ent<<endl;
        }else{
            cout<<ans<<endl;
        }
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
