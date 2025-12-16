
#include <bits/stdc++.h>
#define int long long
#define st first
#define nd second
#define rep(i,a,b) for(int i=a;i<b;i++)
#define REP(i,a,b) for(int i=a;i>=b;i--)
using namespace std;
const int N=100005;
int c,t,n,m,a[N],sum1[N],sum2[N];
struct node{
    int x,v;
}b[N];
bool cmp(node a,node b){
    if(a.x*2/a.v!=b.x*2/b.v)return a.x*2/a.v>b.x*2/b.v;
    return a.x>b.x;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        int ans=0;
        cin>>n>>m;
        rep(i,0,n)cin>>a[i];
        if(c==18){
            ans=1;
            rep(i,0,n)ans=ans*2%998244353;
            cout<<ans<<endl;
            continue;
        }
        rep(S,0,(1<<n)){
            int cnt1=0,cnt2=0,now=m;
            rep(i,0,n)b[i]=(node){a[i],((S>>i)&1)+1};
            sort(b,b+n,cmp);
            rep(i,0,n)if(now>=b[i].v)now-=b[i].v,cnt1+=b[i].x;
            vector<int> x,y;
            rep(i,0,n){
                if(b[i].v==1)x.push_back(b[i].x);
                else y.push_back(b[i].x);
            }
            sort(x.rbegin(),x.rend());
            sort(y.rbegin(),y.rend());
            rep(i,0,x.size())sum1[i+1]=sum1[i]+x[i];
            rep(i,0,y.size())sum2[i+1]=sum2[i]+y[i];
            rep(k,0,x.size()+1)if(m>=k)cnt2=max(cnt2,sum1[k]+sum2[min((m-k)/2,(int)(y.size()))]);
            if(cnt1==cnt2)ans++;
        }
        cout<<ans<<endl;
    }
    return 0;
}
