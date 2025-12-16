#include<bits/stdc++.h>
using namespace std;
int n;
#define ull unsigned long long
namespace work1
{
    const int N=1e4+10; 
    int a[N];
    int b[N][N];
    int q[N],l,r;
    int ql[N],qr[N];
    ull ans[N];
    struct SGT
    {
        int t[N<<2];
        void build(int x,int l,int r,int id)
        {
            if(l==r) t[x]=b[id][l];
            else
            {
                int mid=(l+r)>>1;
                build(x<<1,l,mid,id);
                build(x<<1|1,mid+1,r,id);
                t[x]=max(t[x<<1],t[x<<1|1]);
            }
        }
        int query(int x,int l,int r,int L,int R)
        {
            if(L<=l&&r<=R) return t[x];
            else
            {
                int mid=(l+r)>>1,k=-1e9;
                if(L<=mid) k=max(k,query(x<<1,l,mid,L,R));
                if(mid+1<=R) k=max(k,query(x<<1|1,mid+1,r,L,R));
                return k;
            } 
        }
    }T;
    void main()
    {
        for(int i=1;i<=n;i++) cin>>a[i],a[i]+=a[i-1];
        for(int i=1;i<=n;i++) //枚举长度
        {
            auto work=[&](int x){return a[x]-a[x-i];};
            l=1,r=0;
            for(int j=1;j<=n;j++)
            {
                if(i+j-1<=n)
                {
                    while(l<=r&&work(q[r])<work(i+j-1)) r--;
                    q[++r]=i+j-1;
                }
                while(l<=r&&q[l]<j) l++;
                b[j][i]=work(q[l]);
            }
        }
        int q;
        cin>>q;
        for(int i=1;i<=q;i++) cin>>ql[i]>>qr[i];
        for(int i=1;i<=n;i++)
        {
            T.build(1,1,n,i);
            for(int j=1;j<=q;j++)
            {
                int k=T.query(1,1,n,ql[j],qr[j]);
                ans[j]^=(ull)i*k;
            }
        }
        for(int i=1;i<=q;i++) cout<<ans[i]<<'\n';
    }
}
namespace work2
{
    const int N=5e4+10; 
    int a[N];
    int b[N];
    int q[N],l,r;
    void main()
    {
        for(int i=1;i<=n;i++) cin>>a[i],a[i]+=a[i-1];
        int t;
        cin>>t;
        for(int i=1;i<=t;i++) 
        {
            ull ans=0;
            int ql,qr;
            cin>>ql>>qr;
            for(int j=0;j<=n;j++) b[j]=-1e9;
            for(int i=ql;i<=qr;i++) //枚举长度
            {
                auto work=[&](int x){return a[x]-a[x-i];};
                l=1,r=0;
                for(int j=1;j<=n;j++)
                {
                    if(i+j-1<=n)
                    {
                        while(l<=r&&work(q[r])<work(i+j-1)) r--;
                        q[++r]=i+j-1;
                    }
                    while(l<=r&&q[l]<j) l++;
                    b[j]=max(b[j],work(q[l]));
                }
            }
            for(int j=1;j<=n;j++) ans^=(ull)j*b[j];
            cout<<ans<<'\n';
        }
    }
}
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n;
    if(n<=1e4) work1::main();
    else work2::main();
    return 0;
}