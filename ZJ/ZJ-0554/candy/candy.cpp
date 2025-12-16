#include<bits/stdc++.h>
#define pii pair<int,int>
using namespace std;
typedef long long ll;
const int N=1e5+10;
int n,a[N],b[N],c[N],w[N],tot;
ll m,mn=1e18,res,f[N],s[N];
bool flag=1;
priority_queue<pii,vector<pii>,greater<pii>> q;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    cin>>n>>m;
    for(int i=1;i<=n;++i){
        cin>>a[i]>>b[i];
        if(a[i]!=b[i]) flag=0;
        s[i]=1ll*a[i]+b[i];
        q.push({a[i],i});
        mn=min(mn,1ll*a[i]+b[i]);
        c[++tot]=a[i]+b[i];
        w[tot]=2;
        c[++tot]=a[i];
        w[tot]=1;
    }
    if(flag){
        int ww=mn/2;
        cout<<m/ww<<"\n";
        return 0;
    }
    if(n<1e3+10&&m<1e4+10){
        for(int i=1;i<=tot;++i){
            if(w[i]==2){
                for(int j=c[i];j<=m;++j){
                    f[j]=max(f[j],1ll*f[j-c[i]]+w[i]);
                }
            }
            else{
                for(int j=m;j>=c[i];--j){
                    f[j]=max(f[j],1ll*f[j-c[i]]+w[i]);
                }
            }
        }
        cout<<f[m]<<"\n";
        return 0;
    }
    while(m&&q.size()){
        int x=q.top().first,y=q.top().second;
        q.pop();
        if(x*2>=mn) break;
        ++res;
        m-=x;
        q.push({s[y]-x,y});
    }
    int cnt=m/mn;
    res+=1ll*cnt*2;
    m-=1ll*cnt*mn;
    while(m&&q.size()){
        int x=q.top().first,y=q.top().second;
        q.pop();
        if(x>m) break;
        ++res;
        m-=x;
        q.push({s[y]-x,y});
    }
    cout<<res<<"\n";
    return 0;
}