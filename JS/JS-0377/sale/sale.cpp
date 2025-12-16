#include<bits/stdc++.h>
using namespace std;
const int MAXN=5e3+10;
const int MOD=998244353;
struct node{
    int dt,id;
} a[MAXN];
long long jx[MAXN*2];
long long pw(int n,int m){
    if(m==0) return 1;
    else{
        long long tp=pw(n,m/2);
        if(m&1) return tp*tp%MOD*n%MOD;
        else return tp*tp%MOD;
    }
}
long long C(int n,int m){
    return jx[m]*pw(jx[n],MOD-2)%MOD*pw(jx[m-n],MOD-2)%MOD;
}
bool operator < (node ca,node cb){
    if(ca.dt==cb.dt) return ca.id<cb.id;
    else return ca.dt>cb.dt;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t,n,m;
    cin>>c>>t;
    jx[0]=1;
    for(int i=1;i<=1e4;i++)
        jx[i]=jx[i-1]*i%MOD;
    while(t--){
        long long ans=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i].dt;
            a[i].id=i;
        }
        sort(a+1,a+1+n);
        for(int i=1;i<=n;i++){
            node tmp=a[i];
            tmp.dt*=2,tmp.id=n;
            int iitj=upper_bound(a+1,a+1+n,tmp)-a;

            for(int j=max(iitj,m+1-i);j<=min(i-1,m-1);j++){
                if(a[i].dt==a[j].dt) continue;
                tmp.dt=a[j].dt-a[i].dt,tmp.id=n;
                int pwt=a+1+n-upper_bound(a+1,a+1+n,tmp);
                long long res=C(m-1-j,i-2)*pw(2,pwt)%MOD;

                ans=(ans+res)%MOD;
            }
        }
        cout<<(pw(2,n)+MOD-ans)%MOD<<endl;
    }
    return 0;
}


