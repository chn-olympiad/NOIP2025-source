#include<bits/stdc++.h>
using namespace std;
#define N 50004
#define int long long
#define uint unsigned long long
__int128 mod;
uint cal(int x,int y){
    __int128 tmp1=x,tmp2=y;
    if(tmp1<0) tmp1+=mod+1;
    if(tmp2<0) tmp2+=mod+1;
    tmp1*=tmp2;
    tmp1&=mod;
    return (uint)tmp1;
}
struct segtree{
    int v[N*4],tag[N*4];
    void push_up(int id){
        v[id]=max(v[id*2],v[id*2+1]);
    }
    void add_tag(int id,int x){
        v[id]=max(v[id],x),tag[id]=max(tag[id],x);
    }
    void push_down(int id){
        add_tag(id*2,tag[id]);
        add_tag(id*2+1,tag[id]);
        tag[id]=-1e18;
    }
    void modify(int id,int l,int r,int ql,int qr,int x){
        if(ql<=l && r<=qr){
            add_tag(id,x);
            return;
        }
        push_down(id);
        int mid=(l+r)/2;
        if(ql<=mid) modify(id*2,l,mid,ql,qr,x);
        if(qr>mid) modify(id*2+1,mid+1,r,ql,qr,x);
        push_up(id);
    }
    uint query(int id,int l,int r){
        if(l==r){
            return cal(l,v[id]);
        }
        int mid=(l+r)/2;
        push_down(id);
        uint res=0;
        res^=query(id*2,l,mid);
        res^=query(id*2+1,mid+1,r);
        return res;
    }
}tr;
int n,q;
int a[N];
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    mod=1;
    mod<<=64;
    mod--;
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i];
    cin>>q;
    while(q--){
        fill(tr.v,tr.v+n*4,-1e18);
        fill(tr.tag,tr.tag+n*4,-1e18);
        int l,r;
        cin>>l>>r;
        for(int len=l;len<=r;len++){
            int sum=0;
            for(int i=1;i<len;i++) sum+=a[i];
            for(int i=1;i+len-1<=n;i++){
                int j=i+len-1;
                sum+=a[j];
                tr.modify(1,1,n,i,j,sum);
                sum-=a[i];
            }
        }
        cout<<tr.query(1,1,n)<<endl;
    }
    return 0;
}