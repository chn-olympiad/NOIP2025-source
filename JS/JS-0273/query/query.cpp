#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long
int n,q,a[50005],pre[50005],ans[50005],b[50005];
int que[50005],hd,tl;
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i],pre[i]=pre[i-1]+a[i];
    cin>>q;
    while(q--){
        int L,R;cin>>L>>R;
        for(int i=1;i<=n;i++)ans[i]=-1e18;
        for(int len=L;len<=R;len++){
            // cout<<len<<":";
            for(int i=1;i+len-1<=n;i++)
                b[i]=pre[i+len-1]-pre[i-1];//,cout<<b[i]<<" ";
            hd=tl=0;
            for(int i=1;i<=n;i++){
                if(i+len-1<=n){
                    while(tl>hd&&b[que[tl]]<b[i])tl--;
                    que[++tl]=i;
                }
                while(hd<tl&&que[hd+1]+len<=i)hd++;
                // cout<<b[que[hd+1]]<<" ";
                ans[i]=max(ans[i],b[que[hd+1]]);
            }
            // cout<<endl;
        }
        ull A=0;
        for(ull i=1;i<=n;i++){
            // cout<<ans[i]<<" ";
            A^=i*(ull)ans[i];
        }
        cout<<A<<'\n';
    }
}