#include<bits/stdc++.h>
using namespace std;
#define fr first
#define sc second
#define P pair<int,int>
#define pb push_back
#define lowbit(x) (x&(-x))
typedef long long ll;
ll C[5005][5005];
const int mod=998244353;
bool cmp(P x,P y){
    if(x.fr!=y.fr) return x.fr>y.fr;
    return x.sc<y.sc;
}
ll a[5005],pw[5005];
int id[5005];
void solve(){
    vector<P> v;
    int n,m;cin>>n>>m;
    for(int i=0;i<n;i++){
        int x;cin>>x;
        v.pb({x,i});
    }
    sort(v.begin(),v.end(),cmp);
    for(int i=0;i<n;i++){
        a[i]=v[i].fr;
        id[i]=v[i].sc;
    }
    ll ans=0;
    /*
    for(int i=0;i<n;i++) cout<<a[i]<<" ";cout<<endl;
    for(int msk=0;msk<(1<<n);msk++){
        vector<P> tmp;
        vector<int> A,B;
        for(int i=0;i<n;i++){
            if((msk>>i)&1){
                tmp.pb({a[i],a[i]});
                A.pb(a[i]);
            }
            else{
                tmp.pb({a[i]*2,a[i]});
                B.pb(a[i]);
            }
        }
        sort(tmp.begin(),tmp.end());
        reverse(tmp.begin(),tmp.end());
        ll s1=0,lft=m;
        for(int i=0;i<tmp.size();i++){
            int w=(tmp[i].fr==tmp[i].sc)+1;
            if(w<=lft) lft-=w,s1+=tmp[i].sc;
        }
        ll s2=0;
        for(int nmsk=0;nmsk<(1<<n);nmsk++){
            ll now=0,w=0;
            for(int i=0;i<n;i++){
                if(((nmsk>>i)&1)==0) continue;
                if((msk>>i)&1) w+=2,now+=a[i];
                else w++,now+=a[i];
            }
            if(w<=m) s2=max(s2,now);
        }
        if(s1!=s2){
            //cout<<s1<<" "<<s2<<endl;
            for(int i=0;i<n;i++) cout<<((msk>>i)&1)+1;cout<<endl;
        }
    }
    */
    for(int p=0;p<n;p++){ //diyige meibeixuande 2
        int y=n-1;
        for(int i=p+1;i<n;i++){  //zuihouyige beixuande 1
            while(y>=0&&a[y]+a[i]<a[p]) y--;
            if(2*a[i]<=a[p]||p>m-1) break;
            ll now=0;
            for(int x=max(1,m-1-2*p);x<=i-p&&x<=m-1-p;x++){
                if(m-1-x-p>=0&&m-1-x-p<=p) now=(now+C[i-p-1][x-1]*C[p][m-1-x-p])%mod;
            }
            //cout<<p<<" "<<i<<" "<<y+1<<" "<<now<<" "<<now*pw[n-y-1]<<endl;
            //cout<<a[p]-a[i]<<endl;
            if(a[i]<a[p]) ans=(ans+now*pw[n-y-1])%mod;
            else ans=(ans+now*(pw[n-y-1]-1))%mod;
        }
    }
    //cout<<ans<<" ";
    ans=(pw[n]-ans+mod)%mod;
    cout<<ans<<endl;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    for(int i=0;i<=5000;i++){
        C[i][0]=1;
        for(int j=1;j<=i;j++) C[i][j]=(C[i-1][j]+C[i-1][j-1])%mod;
    }
    pw[0]=1;
    for(int i=1;i<=5000;i++) pw[i]=(pw[i-1]*2)%mod;
    int c,t;cin>>c>>t;
    while(t--) solve();
    return 0;
}