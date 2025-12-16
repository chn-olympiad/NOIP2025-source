#include<bits/stdc++.h>
using namespace std;
long long a[5005],f[505];
struct Node{
    double c;
    int w,cc;
}v[5005];
bool cmp(Node x,Node y){
    if(x.c!=y.c)return x.c>y.c;
    return x.cc>y.cc;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c,t,n,m;
    cin>>c>>t;
    while(t--){
        long long ans=0;
        memset(a,0,sizeof(a));
        memset(v,0,sizeof(v));
        cin>>n>>m;
        for(int i=1;i<=n;i++)cin>>a[i];
        if(c<=5){
            for(int kk=0;kk<(1<<n);kk++){
                long long cnt=0,cnt2=0;
                memset(f,0,sizeof(f));
                int k=kk;
                for(int j=1;j<=n;j++){
                    v[j].cc=a[j];
                    if(k&1)v[j].c=a[j],v[j].w=1;
                    else v[j].c=a[j]/2.0,v[j].w=2;
                    k>>=1;
                }
                sort(v+1,v+n+1,cmp);
                for(int i=1;i<=n;i++){
                    for(int j=m;j>=v[i].w;j--){
                        f[j]=max(f[j],f[j-v[i].w]+v[i].cc);
                    }
                }
                for(int i=1;i<=m;i++)cnt2=max(cnt2,f[i]);
                int mm=m;
                for(int i=1;i<=n;i++){
                    if(mm>=v[i].w)cnt+=v[i].cc,mm-=v[i].w;
                }
                if(cnt==cnt2)ans++;
            }
            cout<<ans<<"\n";
            //20pts
        }
    }
    return 0;
}
