#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
#define N_ 8008
#define M_
void read(ll& x)
{
    char ch=getchar();
    ll f=1;x=0;
    while(ch<'0'||ch>'9'){
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        x=x*10+ch-48;
        ch=getchar();
    }
    x=x*f;
}
ll ans[N_],a[N_],N,sum[N_],Q,l[N_],r[N_],root,node,ls[N_],rs[N_],v[N_],tap[N_];
unordered_map <ll,ll> M;
// void push_up(ll cnt)
// {v[cnt]=min(v[ls[cnt]],v[rs[cnt]]);}
// void push_down(ll cnt)
// {
//     if(!ls[cnt])ls[cnt]=++node,v[ls[cnt]]=tap[ls[cnt]]=-1e9;
//     if(!rs[cnt])rs[cnt]=++node,v[rs[cnt]]=tap[rs[cnt]]=-1e9;
//     v[ls[cnt]]=max(tap[cnt],v[ls[cnt]]);v[rs[cnt]]=(tap[cnt],v[rs[cnt]]);
//     tap[ls[cnt]]=max(tap[cnt],tap[ls[cnt]]);v[rs[cnt]]=(tap[cnt],tap[rs[cnt]]);
//     tap[cnt]=-1e9;
// }
// void get_max(ll& cnt,ll l,ll r,ll p,ll q,ll w)
// {
//     if(!cnt)cnt=++node,v[cnt]=tap[cnt]=-1e9;
//     if(v[cnt]>=w)return ;
//     if(l>=p&&r<=q)
//     {
//         return tap[cnt]=max(tap[cnt],w),v[cnt]=max(v[cnt],w),void();
//     }
//     if(tap[cnt]!=-1e9)push_down(cnt);
//     ll mid=l+r>>1;
//     if(p<=mid)get_max(ls[cnt],l,mid,p,q,w);
//     if(q>mid)get_max(rs[cnt],mid+1,r,p,q,w);
//     push_up(cnt);
// }
// ll ask(ll cnt,ll l,ll r,ll p)
// {
//     ll A;
//     if(!cnt)return v[cnt];
//     if(l==r)
//         return v[cnt];
//     if(tap[cnt]!=-1e9)push_down(cnt);
//     ll mid=l+r>>1;
//     if(p<=mid)A=ask(ls[cnt],l,mid,p);
//     else A=ask(rs[cnt],mid+1,r,p);
//     push_up(cnt);
//     return A;
// }
void work()
{
    read(N);
    for(int i=1;i<=N;i++)read(a[i]);
    for(int i=1;i<=N;i++)sum[i]=sum[i-1]+a[i];
    read(Q);
    for(int e=1;e<=Q;e++)
    {
        // node =0;
        for(int i=1;i<=N;i++)ans[i]=-1e9;
        read(l[e]);read(r[e]);
        if(M[l[e]*1331+r[e]]!=0){
            cout<<M[l[e]*1331+r[e]]<<'\n';
            continue;
        }
        for(int len=l[e];len<=r[e];len++)
            for(int L=1;L+len-1<=N;L++)
            {
                ll R=L+len-1;
                ll w=sum[R]-sum[L-1];
                // get_max(root,1,N,L,R,w);
                for(int i=L;i<=R;i++)
                ans[i]=max(ans[i],w);
            }
        ull res=0;
        // for(int i=1;i<=N;i++)cout<<ans[i]<<" ";
        // cout<<endl;
        for(int i=1;i<=N;i++)
        res^=((ull)i*ans[i]);
        cout<<res<<'\n';
        M[l[e]*1331+r[e]]=res;
    }
}
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    work();
    return 0;
}