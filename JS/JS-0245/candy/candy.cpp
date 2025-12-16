#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
#define endl '\n'

ll x[100005];
ll y[100005];

int main(){
    freopen("candy.in","r",stdin);
    #ifndef DEBUG
    freopen("candy.out","w",stdout);
    #else
    freopen("candy.log","w",stderr);
    #endif
    cin.tie(0)->sync_with_stdio(0);
    cout.tie(0);
    ll n,m,z=LONG_LONG_MAX;
    cin>>n>>m;
    // cerr<<n<<" "<<m<<endl;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        if(x[i]+y[i]<z){
            z=x[i]+y[i];
            // cerr<<setw(16)<<x[i]<<setw(16)<<y[i]<<setw(16)<<x[i]+y[i]<<endl;
        }
    }
    ll c=m/z;
    // cerr<<c<<endl;
    m-=c*z;
    sort(x+1,x+1+n);
    ll s=0,c2=0,ans=c*2;
    int i;
    for(i=1;i<=n;i++){
        if(s+x[i]>m){
            // cerr<<"Need "<<s<<", has "<<m<<", ans "<<ans<<endl;
            ans+=c2;
            m-=s;
            s=0;
            c2=1;
            // cerr<<x[i]<<" ";
            s+=x[i];
            i++;
            break;
        }
        // cerr<<x[i]<<" ";
        c2++;
        s+=x[i];
    }
    if(c>0){
        for(;i<=n;i++){
            if(s+x[i]>m+z){
                if(c2>=2){
                    ans+=c2-2;
                    // cerr<<"Need "<<s<<", has "<<z+m<<", ans "<<ans<<", c "<<c<<endl;
                    m=m+z-s;
                    c2=0;
                    s=0;
                    c--;
                    if(c==0) break;
                }
                else {
                    // cerr<<"Error! Need "<<s<<", has "<<z+m<<", ans "<<ans<<endl;
                    break;
                }
            }
            // cerr<<x[i]<<" ";
            c2++;
            s+=x[i];
        }
    }
    cout<<ans;
    return 0;
}