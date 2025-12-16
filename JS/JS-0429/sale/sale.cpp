#include<bits/stdc++.h>
using namespace std;
const int N=10003,P=998244353;
typedef long long ll;
int v[N],far[N],ca[N],cb[N],C,T,n,m,r;
long long jc[N],cj[N],ans;
struct nod{
    ll z; int id,o;
}a[N];
bool cmp(nod x,nod y){
    if(x.z==y.z) return x.id<y.id;
    return x.z>y.z;
}
ll pw(ll a,ll x){
    ll ans=1;
    while(x){
        if(x%2) ans=ans*a%P;
        x/=2,a=a*a%P;
    }
    return ans;
}
ll cac(ll x,ll y,ll z){
    z=x*2+y*2-z;
    ll ans=0;
    for(int i=(z-x+1)/2;i<=y;i++){
        ans=(ans+jc[x]*cj[z-i*2]%P*cj[x+i*2-z]%P*jc[y]%P*cj[i]%P*cj[y-i]%P)%P;
    }
    //cout<<ans<<endl;
    return ans;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>C>>T;
    jc[0]=1;
    for(int i=1;i<=N-3;i++) jc[i]=jc[i-1]*i%P;
    cj[N-3]=pw(jc[N-3],P-2);
    for(int i=N-4;i>=0;i--) cj[i]=cj[i+1]*(i+1)%P;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n*2;i++){
            v[i]=0;
        }
        for(int i=1;i<=n;i++){
            cin>>a[i].z;
            a[i+n].id=i,a[i+n].o=0,a[i+n].z=a[i].z;
            a[i].id=i,a[i].o=1,a[i].z*=2;
        }
        sort(a+1,a+n*2+1,cmp);
        r=1,ans=0;
        for(int i=1;i<=n*2;i++){
            while(r<=n*2&&(v[a[r].id]==0||a[r].id==a[i].id)) v[a[r++].id]++;
            far[i]=r,v[a[i].id]--;
            //cout<<far[i]<<endl;
            ca[i]=ca[i-1],cb[i]=cb[i-1];
            if(a[i].o) ca[i]++;
            else cb[i]++;
            //cout<<ca[i]<<" "<<cb[i]<<endl;
        }
        for(int i=1;i<=n*2;i++){
            if(!a[i].o) continue;
            for(int j=i+2;j<=far[i];j++){
                if(!a[j].o) continue;
                //cout<<i<<" "<<j<<endl;
                ll od=cb[j]-cb[i]; if(a[i].z>a[j].z*2||(a[i].z==a[j].z*2&&a[i].id<a[j].id)) od--;
                ll be=cb[i-1],af=i-1-be*2-od,sum=m-2-be-od+1;
                if(od==0||sum<be||sum>be*2+af*2) continue;
                ans=(ans+cac(be,af,sum)*od%P)%P;
            }
        }
        ans=(pw(2,n)+P-ans)%P;
        cout<<ans<<endl;
    }
    return 0;
}
