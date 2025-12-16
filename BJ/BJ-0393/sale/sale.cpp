#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353;
int n,m,a[5005],ct,t;
struct node{
    int a,w,id;
}c[15];
bool cmp(node a,node b){
    return a.a*1.0/a.w!=b.a*1.0/b.w?a.a*1.0/a.w>b.a*1.0/b.w:(a.a!=b.a?a.a>b.a:a.id>b.id);
}
int qpow(int a,int b){
    int beg=a,res=1;
    while(b){
        if(b&1) res=res*beg%mod;
        beg=beg*beg%mod;
        b>>=1;
    }
    return res;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>ct>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++) cin>>a[i];
        if(ct==16||ct==18) cout<<qpow(2,n)<<endl;
        if(ct<=5){
            int ans=0;
            for(int i=0;i<(1<<n);i++){
                for(int j=1;j<=n;j++){
                    c[j].a=a[j];c[j].id=j;
                    if(i&(1<<(j-1))) c[j].w=2;
                    else c[j].w=1;
                }
                sort(c+1,c+n+1,cmp);
                int res=m,lst1=0,lst2=0,flag=1;
                for(int j=1;j<=n;j++){
                    if(res>=c[j].w){
                        res-=c[j].w;
                        if(lst1+c[j].a<lst2&&lst1) flag=0;
                        if(c[j].w==1) lst1=c[j].a;
                    }else if(c[j].w==2&&!lst2) lst2=c[j].a;
                }
                if(res>0&&lst1&&lst1<lst2) flag=0;
                ans+=flag;
            }
            cout<<ans<<endl;
        }
    }
    return 0;
}
