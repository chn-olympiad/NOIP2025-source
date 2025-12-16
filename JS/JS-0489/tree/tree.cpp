#include <bits/stdc++.h>
using namespace std;
const int maxn=8005;
int fa[maxn];
int d[maxn];
int cnt[maxn];
int a[maxn];
int c;
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int T;
    cin>>T;
    while(T--){
        int n,m;
        cin>>n>>m;
        int cnt1=0,cnt2=0;
        c=0;
        memset(fa,0,sizeof(fa));
        memset(cnt,0,sizeof(cnt));
        memset(a,0,sizeof(a));
        memset(d,0,sizeof(d));
        for(int i=2;i<=n;i++){
            cin>>fa[i];
            d[i]=d[fa[i]]+1;
        }
        for(int i=2;i<=n;i++){
            if(d[i]==1) a[++c]=i;
            if(d[i]==2) cnt[fa[i]]++;
        }
        if(m<=2){
            int ans=n;
            int maxx=-1;
            for(int i=1;i<=c;i++){
                maxx=max(maxx,cnt[a[i]]+1);
            }
            ans+=maxx;
            cout<<ans<<'\n';
            continue;
        }
    }
    return 0;
}
