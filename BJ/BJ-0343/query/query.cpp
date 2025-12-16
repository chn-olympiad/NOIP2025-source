#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ul unsigned long long
int n,q;
ll a[50005],sum[50005];
struct node{
    int l,r;
    ll s;
}t[9000005];int tot;
int f[50005];
int fd(int x){
    if(x==f[x]) return x;
    return f[x]=fd(f[x]);
}
ll res[50005];
ll st[50005][33][6];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
    cin>>q;
    if(n<=3000&&q<=50){
        for(int i=1;i<=n;i++){
            for(int j=i;j<=n;j++){
                t[++tot]={i,j,sum[j]-sum[i-1]};
            }
        }
        sort(t+1,t+1+tot,[&](node x,node y){
            return x.s>y.s;
        });
        for(int i=1;i<=q;i++){
            int L,R;
            cin>>L>>R;
            ul res=0,cnt=0;
            for(int j=1;j<=n+1;j++) f[j]=j;
            for(int j=1;j<=tot;j++){
                if(t[j].r-t[j].l+1<L||t[j].r-t[j].l+1>R) continue;
                for(int x=fd(t[j].l);x<=t[j].r;x=fd(x)){
                    res^=(ul)t[j].s*(ul)x;
                    // cerr<<x<<" "<<t[j].l<<" "<<t[j].r<<"\n";
                    cnt++;
                    f[fd(x)]=fd(x+1);
                    if(cnt==n) break;
                }
                if(cnt==n) break;
            }
            cout<<res<<"\n";
        }
    }else{
        memset(st,0x80,sizeof(st));
        for(int i=1;i<=n;i++){
            for(int r=i;r<=n&&r<i+32;r++){
                for(int l=i;l>=1&&r-l+1<=32;l--){
                    st[i][r-l+1][0]=max(st[i][r-l+1][0],sum[r]-sum[l-1]);
                }
            }
        }
        for(int i=1;i<=n;i++){
            for(int j=1;j<=5;j++){
                for(int k=1;k<=32;k++){
                    if(k+(1<<(j-1))>32) continue;
                    st[i][k][j]=max(st[i][k][j-1],st[i][k+(1<<(j-1))][j-1]);
                }
            }
        }
        for(int i=1;i<=q;i++){
            int l,r;
            ul res=0;
            cin>>l>>r;
            int k=__lg(r-l+1);
            for(int j=1;j<=n;j++){
                ul tmp=max(st[j][l][k],st[j][r-(1<<k)+1][k]);
                // cout<<j<<" "<<tmp<<"\n";
                res=res^(tmp*(ul)j);
            }
            cout<<res<<"\n";
        }
    }
    
}
