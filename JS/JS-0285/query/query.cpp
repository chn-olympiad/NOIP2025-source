#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
ll read(){
    ll x=0,k=1;
    char c=getchar();
    while(c<'0'||c>'9'){
        if(c=='-')k=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9'){
        x=x*10+c-'0';
        c=getchar();
    }
    return x*k;
}
struct st_table{
    ll LOG2[50001];
    ll st[50001][17];
    st_table(const int siz,const ll *a){
        LOG2[0]=LOG2[1]=0;
        for(int i=2;i<=siz;i++) LOG2[i]=LOG2[i>>1]+1;
        for(int i=0;i<=siz;i++) st[i][0]=a[i];
        for(int j=1;j<=16;j++)for(int i=0;i+(1<<j)-1<=siz;i++) 
            st[i][j]=min(st[i][j-1],st[i+(1<<(j-1))][j-1]);
    }
    ll query(const ll &l,const ll &r)const{
        ll k=LOG2[r-l+1];
        return min(st[l][k],st[r-(1<<k)+1][k]);
    }
};
ll n,q,a[50001],l,r;
ull ans;
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    n=read();
    for(int i=1;i<=n;i++){a[i]=read();a[i]+=a[i-1];}
    st_table st(n,a);
    q=read();
    while(q--){
        ans=0;
        l=read();r=read();
        for(ll i=1;i<=n;i++){
            ll res=0x8000000000000000;
            for(ll rr=i;rr<=n;rr++){
                ll li=max(0ll,rr-r),ri=min(i-1,rr-l);
                if(li>ri) continue;
                res=max(res,a[rr]-st.query(li,ri));
            }
            ull I=i,R=res;
            ans^=(I*R);
        }
        printf("%llu\n",ans);
    }
    return 0;
}