#include <bits/stdc++.h>
#define ll int
using namespace std;

inline ll read(){
    ll x=0;char c=getchar();
    while (!isdigit(c))c=getchar();
    while (isdigit(c))x=(x<<1)+(x<<3)+(c^48),c=getchar();
    return x;
}

ll a[5005],C[5005][5005],pw2[5005],BD[5005];
ll BD2[5005][5005];
const ll mod=998244353;

inline ll comp(ll i,ll p,ll j,ll q){
    // i/p j/q
    if (a[i]*q==a[j]*p){
        if (a[i]!=a[j])return a[i]>a[j];
        return i>j;
    }
    return a[i]*q>a[j]*p;
}

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin.tie(0);cout.tie(0);
    ios::sync_with_stdio(false);
    ll c,t;
    cin >> c >> t;
    C[0][0]=1;
    pw2[0]=1;
    for (ll i=1;i<=5002;i++){
        pw2[i]=pw2[i-1]*2%mod;
        C[i][0]=1;
        for (ll j=1;j<=i;j++){
            C[i][j]=(C[i-1][j]+C[i-1][j-1])%mod;
        }
    }
    while (t--){
        ll n,m;
        cin >> n >> m;
        for (ll i=1;i<=n;i++){
            cin >> a[i];
        }
        if (m==1){
            cout<< pw2[n]<<"\n";
            continue;
        }
        sort(a+1,a+1+n,greater<ll>());
        ll ans=0;
        //for (ll i=1;i<=n;i++)cout<< a[i]<<" ";
        //cout<<"\n";
        ll ps=n+1;
        for (ll i=n;i>=1;i--){
            while (ps>1&&a[i]>=a[ps-1]*2)ps--;
            BD[i]=ps;
        }
        for (ll i=1;i<=n;i++){
            ll ps=n+1;
            for (ll j=i;j>=1;j--){
                while (ps>1&&a[i]+a[ps-1]<a[j])ps--;
                BD2[i][j]=ps;
                //cerr<<i<<","<<j<<" "<< a[i]+a[ps]<<" "<< a[j]<<":"<<ps<<"\n";
            }
        }
        /*for (ll i=1;i<=n;i++){
            // i as 1
            for (ll j=1;j<i;j++){
                if (a[i]>=a[j])continue;
                // j as 2
                // <j/2 sm=m-1
                if (comp(i,1,j,2)){
                    ll mst1=min(BD[j]-1,i-1)-j,both=j-1;

                    for (ll k=1;k<=n;k++){
                        if (k==i||k==j)continue;
                        if (j<k){
                            if (comp(j,2,k,1)){

                            }else{
                                if (k<i)
                                mst1++;
                            }
                        }
                    }
                    //cerr<<i<<","<<j<<":"<< mst2<<","<< both<<"\n";
                    ll nd=m-2;
                    if (nd>=both&&nd-both<=both+mst1){
                        ans+=C[both+mst1][nd-both];
                        if (ans>=mod)ans-=mod;
                    }

                    for (ll k=0;2*k<=nd&&k<=both;k++){
                        ll lft=nd-k-both;
                        if (lft>mst1||lft<0)continue;
                        ll fn=C[both][k]*C[mst1][lft]%mod;
                        ans+=fn;ans%=mod;
                        //if (fn)cout<<i<<","<<j<<" "<<k<<":"<< both<<","<<mst1<<","<<mst2<<" "<< fn<<"\n";
                    }
                }
            }
        }*/
        //cout<<"?"<< ans<<"\n";
        for (ll i=1;i<=n;i++){
            for (ll j=1;j<i;j++){
                if (a[i]>=a[j])continue;
                if (comp(i,1,j,2)){
                    ll mst1=min(BD[j]-1,i-1)-j,both=j-1;
                    ll p=n-max(BD[j],max(BD2[i][j],j+1))+1;
                    p=max(0,p);
                    /*
                    for (ll k=j+1;k<=n;k++){
                        if (k>=BD[j]){
                            if (a[i]+a[k]<a[j])p2++;
                        }

                    }
                    cerr<<p<<","<<p2<<"\n";*/
                    ll nd=m-2;
                    if (nd>=both&&nd-both<=both+mst1){
                        ans+=1ll*C[both+mst1][nd-both]*pw2[p]%mod;
                        if (ans>=mod)ans-=mod;
                    }
                }
            }
        }
        //cout<<"#"<< ans<<"\n";
        cout<< (pw2[n]-ans+mod)%mod<<"\n";
    }
    return 0;
}
