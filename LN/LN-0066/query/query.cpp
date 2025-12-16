#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ls(p) p<<1
#define rs(p) p<<1|1
const int N = 5e4+25;
int sum[N],a[N];
struct node{
    int l,r,mx;
}tr[N*4];
void build(int l,int r,int p){
    tr[p].l = l;tr[p].r = r;
    if(l == r){
        tr[p].mx = sum[l];
        return;
    }
    int mid = l+r>>1;
    build(l,mid,p<<1);
    build(mid+1,r,p<<1|1);
    tr[p].mx = max(tr[ls(p)].mx,tr[rs(p)].mx);

}
int pow(int a,int b){
    int ans = 1;
    while(b){
        if(b&1){
            ans*=a;
        }
        a*=a;b>>=1;
    }
    return ans;
}
int query(int l,int r,int p){
    if(l<=tr[p].l && r >=tr[p].r){
        return tr[p].mx;
    }
    int mid = tr[p].l + tr[p].r >> 1;

    if(l<=mid &&r>mid) max(query(l,r,p<<1),query(l,r,p<<1|1));
    if(l<=mid)return query(l,r,p<<1);
    if(r>mid)return query(l,r,p<<1|1);
}
signed main(){
    int n,q,L,R;
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int mod = pow(2,64);
    cin >> n;
    for(int i =1;i<=n;i++)cin >> a[i];
    cin >> q;
    int ans = 0;
        for(int i= 1;i<=q;i++){
            ans = 0;
            cin >> L >> R;
            for(int i =1 ;i<=n;i++){
                a[i] = a[i-1] + a[i];
            }
            for(int i = L;i<=n;i++){
                sum[i-L+1] = a[i] - a[i-L];
            }
            build(1,n-L+1,1);
            cout << "qwq";
            for(int i =1 ;i<=n;i++){
                if(i-L+1<1)ans ^= (i*query(1,i,1)+mod)%mod;
                else ans ^= (i*query(i-L+1,i,1)+mod)%mod;
            }
            cout << ans <<endl;
        }


    return 0;
}
