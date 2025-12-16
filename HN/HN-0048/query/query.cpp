#include <bits/stdc++.h>
using namespace std;
#define int long long
int n,a[50010],s[50010],k[50010],q;
int ok[3010][3010];
int tag[3010*4];
void pushdown(int p){
    if(tag[p]!=0){
        tag[p*2]=tag[p];
        tag[p*2+1]=tag[p];
        tag[p]=0;
    }
}
void change(int p,int l,int r,int L,int R,int d){
    if(L<=l&&r<=R){
       tag[p]=d;
       return ; 
    }
    pushdown(p);
    int mid=(l+r)/2;
    if(L<=mid)change(p*2,l,mid,L,R,d);
    if(R>mid)change(p*2+1,mid+1,r,L,R,d);
}
int query(int p,int l,int r,int L){
    if(l==r)return tag[p];
    pushdown(p);
    if(L<=(l+r)/2)return query(p*2,l,(l+r)/2,L);
    else return query(p*2+1,(l+r)/2+1,r,L);
}
struct aaaa{
    int l,r,val;
    bool operator <(const aaaa &a)const{
        return val<a.val;
    }
}b[3010];int cnt;
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int x=1;x<=n;x++){
        cin>>a[x];
        s[x]=s[x-1]+a[x];
    }
    for(int x=1;x<=n;x++){
        cnt=0;
        for(int y=0;y<=n*4;y++)tag[y]=0;
        for(int y=1;y+x-1<=n;y++){
            b[++cnt]={y,y+x-1,s[y+x-1]-s[y-1]};
        }
        sort(b+1,b+cnt+1);
        for(int y=1;y<=cnt;y++){
            change(1,1,n,b[y].l,b[y].r,b[y].l);
        }
        for(int y=1;y<=n;y++){
            ok[x][y]=query(1,1,n,y);
        }
    }
    cin>>q;
    while(q--){
        int L,R;
        cin>>L>>R;
        for(int x=1;x<=n;x++)k[x]=-1e17;
        for(int x=1;x<=n;x++){
            for(int y=L;y<=R;y++){
                int l=ok[y][x];
                int r=l+y-1;
                k[x]=max(k[x],s[r]-s[l-1]);
            }
        }
        unsigned long long ans=0;
        for(unsigned long long x=1;x<=n;x++){
            ans=(ans^(((unsigned long long)k[x])*x));
        }
        cout<<ans<<'\n';
    }
}