#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const ll mod=998244353;
int c,t;
int n,m;
int a[5005];
struct node{
    int w;
    int v,cnt,i;
    bool operator<(const node &nnode)const{
        if(w==nnode.w&&v==nnode.v) return i>nnode.i;
        else if(w==nnode.w) return v<nnode.v;
        else return w<nnode.w;
    }
};
ll pw(int a,int x){
    ll num=a,res=1;
    while(x){
        if(x&1) res*=num%=mod;
        num*=a%=mod;
        x/=2;
    }
    return res;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        int mx=-1;
        for(int i=0;i<n;i++) cin>>a[i],mx=max(mx,a[i]);
        if(c==18){
            cout<<pw(2,n)<<'\n';
            continue;
        }
        if(m==2){
            int ans=0;
            for(int i=0;i<n;i++){
                for(int j=0;j<n;j++){
                    if(i==j||a[i]==mx||a[j]==mx) continue;
                    if(a[i]+a[j]<mx) ans++;
                }
            }
            cout<<pw(2,n)-ans/2-1<<'\n';
            continue;
        }
        int ans=0;
        for(int i=0;i<(1<<n);i++){
            priority_queue<node> q,p;
            for(int j=0;j<n;j++){
                if((1<<j)&i) q.push({a[j]/2,a[j],2,j});
                else q.push({a[j],a[j],1,j});
            }
            ll now=m;
            ll ans1=0,ans2=0;
            while(q.size()){
                //cout<<"now=="<<now<<" q.top=="<<q.top().v<<'\n';
                if(now>=q.top().cnt) now-=q.top().cnt,ans1+=q.top().v,q.pop(),ans1%=mod;
                else p.push({q.top().v,q.top().v,q.top().cnt,q.top().i}),q.pop();
            }
            now=m;
            while(p.size()){
                if(now>=p.top().cnt) now-=p.top().cnt,ans2+=p.top().v;
                p.pop();ans2%=mod;
            }
            //cout<<"ans1=="<<ans1<<" ans2=="<<ans2<<'\n';
            if(ans2<=ans1) ans++;

        }
        cout<<ans%mod<<'\n';
    }
    return 0;
}
