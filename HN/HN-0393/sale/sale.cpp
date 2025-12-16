#include<bits/stdc++.h>
using namespace std;
void file_init(){
    #ifdef LOCAL
        freopen("sale9.in","r",stdin);
        freopen("sale.out","w",stdout);
    #else
        freopen("sale.in","r",stdin);
        freopen("sale.out","w",stdout);
    #endif
    return;
}
void fast_read(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    return;
}
int n,m;
const int N=5010;
#define ll long long
struct node{
    ll a;
    int id;
    bool friend operator<(node x,node y){
        return x.a>y.a;
    }
}dat[N<<1];
void read(){
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>dat[i].a;
        dat[i].id=i;
        dat[i+n].id=i+n;
        dat[i+n].a=dat[i].a;
        dat[i].a<<=1;
    }
    return;
}
int apr[N];
int cnt[N<<1];
void init(){
    sort(dat+1,dat+(n<<1)+1);
    for(int i=1;i<=m;i++){
        if(dat[i].id<=n){
            apr[dat[i].id]=i;
        }
    }
    cnt[n<<1|1]=0;
    for(int i=(n<<1);i>m;i--){
        cnt[i]=cnt[i+1];
        if(dat[i].id<=n){
            cnt[i]++;
        }
    }
    return;
}
bool used[N<<1];
void solve(){
    for(int i=m+1;i<=(n<<1);i++){
        if(dat[i].id>n&&!used[dat[i].id]){
            for(int j=apr[dat[i].id-n];j<=m;j++){
                if(dat[j].id<=n){
                    int num=(dat[i].a<<1)-dat[j].a;
                    int lt=m+1,rt=n<<1,ans=n<<1;
                    while(lt<=rt){
                        int mid=(lt+rt)>>1;
                        if(dat[mid].a<num){
                            ans=mid;
                            rt=mid-1;
                        }else{
                            lt=mid+1;
                        }
                    }

                }
            }
        }else{
            used[dat[i].id+n]=true;
        }
    }
    return;
}
const int mod=998244353;
ll qpow(ll x,int y){
    ll ans=1;
    while(y){
        if(y&1){
            ans=ans*x%mod;
        }
        x=x*x%mod;
        y>>=1;
    }
    return ans;
}
int main(){
    file_init();
    fast_read();
    int c,T;
    cin>>c>>T;
    while(T--){
        read();
        cout<<qpow(2,n)<<'\n';
    }
    return 0;
}