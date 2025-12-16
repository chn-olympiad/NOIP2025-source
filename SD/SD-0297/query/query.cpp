#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N=3030;

struct segtree{
    int a[4*N];
    #define ls (cnt<<1)
    #define rs (cnt<<1|1)
    #define mid (i+j)/2
    #define lss i,mid,ls
    #define rss mid+1,j,rs
    void modify(int pos,int val,int i,int j,int cnt){
        if(i==j){
            a[cnt]=max(a[cnt],val);
            return;
        }
        if(pos<=mid)modify(pos,val,lss);
        if(pos>mid)modify(pos,val,rss);
        a[cnt]=max(a[ls],a[rs]);
    }
    int find(int l,int r,int i,int j,int cnt){
        if(l<=i&&j<=r){
            return a[cnt];
        }
        int ret=-1e9;
        if(l<=mid)ret=max(ret,find(l,r,lss));
        if(r>mid)ret=max(ret,find(l,r,rss));
        return ret;
    }
}tr;
int a[N];
int main()
{


    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    int n;
    cin>>n;
    for(int i=1;i<=n;i++)memset(tr.a,-0x3f,sizeof tr.a);
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=1;i<=n;i++){
        int maxn=-1e9;
        for(int j=i;j<=n;j++){
            maxn=max(maxn,a[j]);
            tr.modify(j-i+1,maxn,1,n,1);
        }
    }
    int q;
    cin>>q;
    while(q--){
        int l,r;
        cin>>l>>r;
        ull ans=0;
        for(int i=1;i<=n;i++){
            ull x=tr.find(l,r,1,n,1);       
            ans^=1ull*i*x;     
        }
        cout<<ans<<endl;
    }

}

/*
15 pts plz
no
*/
