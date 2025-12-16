#include<bits/stdc++.h>
#define ull unsigned long long
#define ll long long
using namespace std;
const int N=5e4+5;
bool fl[N];
int a[N],n,q,l,r,rr;
ll sum[N],asc;
ull ans;
struct sgmt{
    ll l,r,tot;
}t[N*4];
void build(int p,int l,int r){
    t[p].l=l,t[p].r=r;
    if(l==r){
        t[p].tot=a[l];
        return;
    }
    int mid=(l+r)>>1;
    build(p*2,l,mid);
    build(p*2+1,mid+1,r);
    t[p].tot=t[p*2].tot+t[p*2+1].tot;
}
ll ask(int p,int l,int r){
    if(l<=t[p].l&&t[p].r<=r){
        return t[p].tot;
    }
    int mid=(t[p].l+t[p].r)>>1,res=0;
    if(l<=mid)
        res+=ask(p*2,l,r);
    if(r>mid)
        res+=ask(p*2+1,l,r);
    return res;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++)
        cin>>a[i];
    build(1,1,n);
    cin>>q;
    for(int t=1;t<=q;t++){
        for(int i=1;i<=n;i++)
            fl[i]=0;
        cin>>l>>r;
        for(int i=1;i<=n;i++){
            for(int j=l;j<=r;j++){
                rr=min(n,i+j-1);
                asc=ask(1,i,rr);
                for(int k=i;k<=rr;k++){
                    if(fl[k]==0||asc>sum[k])
                        sum[k]=asc,fl[k]=1;
                }
            }
        }
        ans=0;
        for(int i=1;i<=n;i++)
            ans=(ans^(i*sum[i]));
        cout<<ans<<endl;
    }
}