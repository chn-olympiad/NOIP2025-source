#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N=51000;
const ll INF=1e18;
int n,q;
ll a[N];
ll ans[N];
inline void chkmax(ll &x,ll y){
    x=max(x,y);
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
        scanf("%lld",&a[i]);
    for(int i=1;i<=n;i++)
        a[i]+=a[i-1];
    scanf("%d",&q);
    while(q--){
        int L,R;
        scanf("%d%d",&L,&R);
        for(int i=1;i<=n;i++){
            ans[i]=-INF;
            for(int l=1;l<=i;l++)
                for(int r=i;r<=n;r++)
                    if(L<=r-l+1&&r-l+1<=R)
                        chkmax(ans[i],a[r]-a[l-1]);
        }
        ull res=0;
        for(int i=1;i<=n;i++)
            res^=(ull)i*ans[i];
        printf("%llu\n",res);
    }
    return 0;
}
// #include <bits/stdc++.h>
// using namespace std;
// typedef long long ll;
// typedef unsigned long long ull;
// const int N=51000,B=17;
// const ll INF=1e18;
// int n,q;
// ll a[N];
// inline void chkmax(ll &x,ll y){
//     x=max(x,y);
// }
// struct str{
//     ll st[B][N];
//     inline void p(int x,ll z){
//         st[0][x]=z;
//     }
//     inline void build(){
//         for(int p=1;(1<<p)<=n;p++)
//             for(int i=1;i+(1<<p)-1<=n;i++)
//                 st[p][i]=max(st[p-1][i],st[p-1][i+(1<<(p-1))]);
//     }
//     inline ll q(int x,int y){
//         if(x>y)
//             return -INF;
//         int len=__lg(y-x+1);
//         return max(st[len][x],st[len][y-(1<<len)+1]);
//     }
// }dog[2];
// ll f[N],g[N],h[N];
// ll ans[N];
// int main(){
//     freopen("query.in","r",stdin);
//     freopen("query.out","w",stdout);
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++)
//         scanf("%lld",&a[i]);
//     for(int i=1;i<=n;i++)
//         a[i]+=a[i-1];
//     for(int i=1;i<=n;i++)
//         dog[0].p(i,a[i]);
//     dog[0].build();
//     for(int i=1;i<=n;i++)
//         dog[1].p(i,-a[i-1]);
//     dog[1].build();
//     scanf("%d",&q);
//     while(q--){
//         int L,R;
//         scanf("%d%d",&L,&R);
//         for(int i=1;i<=n;i++){
//             ans[i]=-INF;
//             chkmax(ans[i],dog[0].q(max(i,L),R));
//             chkmax(ans[i],a[n]+dog[1].q(n-R+1,min(i,n-L+1)));
//         }
//         for(int i=1;i<=n;i++)
//             f[i]=g[i]=-INF;
//         deque <int> dq;
//         for(int i=L,l=i-R+1,r=i-L+1;i<=n;i++,l++,r++){
//             while(dq.empty()==0&&-a[dq.back()-1]<-a[r-1])
//                 dq.pop_back();
//             dq.push_back(r);
//             if(dq.empty()==0&&dq.front()<l)
//                 dq.pop_front();
//             f[i]=a[i]-a[dq.front()-1];
//         }
//         while(dq.empty()==0)
//             dq.pop_back();
//         for(int i=n,l=i+L-1,r=i;i>=1;i--,l--,r--){
//             while(dq.empty()==0&&f[dq.back()]<f[r])
//                 dq.pop_back();
//             dq.push_back(r);
//             if(dq.empty()==0&&dq.front()>l)
//                 dq.pop_front();
//             chkmax(ans[i],f[dq.front()]);
//         }
//         while(dq.empty()==0)
//             dq.pop_back();
//         for(int i=n-L+1,l=i+R-1,r=i+L-1;i>=1;i--,l--,r--){
//             while(dq.empty()==0&&a[dq.back()]<a[r])
//                 dq.pop_back();
//             dq.push_back(r);
//             if(dq.empty()==0&&dq.front()>l)
//                 dq.pop_front();
//             g[i]=a[dq.front()]-a[i-1];
//         }
//         while(dq.empty()==0)
//             dq.pop_back();
//         deque <int> dq;
//         for(int i=L,l=i-R+1,r=i-L+1;i<=n;i++,l++,r++){
//             while(dq.empty()==0&&-a[dq.back()-1]<-a[r-1])
//                 dq.pop_back();
//             dq.push_back(r);
//             if(dq.empty()==0&&dq.front()<l)
//                 dq.pop_front();
//             f[i]=a[i]-a[dq.front()-1];
//         }
//         while(dq.empty()==0)
//             dq.pop_back();
//         for(int i=n,l=i+L-1,r=i;i>=1;i--,l--,r--){
//             while(dq.empty()==0&&f[dq.back()]<f[r])
//                 dq.pop_back();
//             dq.push_back(r);
//             if(dq.empty()==0&&dq.front()>l)
//                 dq.pop_front();
//             chkmax(ans[i],f[dq.front()]);
//         }<=n;i++,l++,r++){
//             while(dq.empty()==0&&g[dq.back()]<g[r])
//                 dq.pop_back();
//             dq.push_back(r);
//             if(dq.empty()==0&&dq.front()<l)
//                 dq.pop_front();
//             chkmax(ans[i],g[dq.front()]);
//         }
//         if(2*L<=R){
//             while(dq.empty()==0)
//                 dq.pop_back();
//           for(int i=n-2*L,l=i+R-1,r=i+2*L;i>=1;i--,l--,r--){
//                 while(dq.empty()==0&&a[dq.back()]<a[r])
//                     dq.pop_back();
//                 dq.push_back(r);
//                 if(dq.empty()==0&&dq.front()>l)
//                     dq.pop_front();
//                 h[i]=a[dq.front()]-a[i-1];
//             }
//             while(dq.empty()==0)
//                 dq.pop_back();
//             for(int i=L,l=i-R+1+L,r=i-L+1;i<=n;i++,l++,r++){
//                 while(dq.empty()==0&&h[dq.back()]<h[r])
//                     dq.pop_back();
//                 dq.push_back(r);
//                 if(dq.empty()==0&&dq.front()<l)
//                     dq.pop_front();
//                 chkmax(ans[i],h[dq.front()]);
//             }
//         }
//         if(2*L<=R){
//             while(dq.empty()==0)
//                 dq.pop_back();
//             for(int i=2*L,l=i-R+1,r=i-2*L+1;i<=n;i++,l++,r++){
//                 while(dq.empty()==0&&-a[dq.back()-1]<-a[r-1])
//                     dq.pop_back();
//                 dq.push_back(r);
//                 if(dq.empty()==0&&dq.front()<l)
//                     dq.pop_front();
//                 h[i]=a[i]-a[dq.front()-1];
//             }
//             while(dq.empty()==0)
//                 dq.pop_back();
//             for(int i=n-L+1,l=i+(R-L+1)-1,r=i+L-1;i>=1;i--,l--,r--){
//                 while(dq.empty()==0&&f[dq.back()]<f[r])
//                     dq.pop_back();
//                 dq.push_back(r);
//                 if(dq.empty()==0&&dq.front()>l)
//                     dq.pop_front();
//                 chkmax(ans[i],f[dq.front()]);
//             }
//         }
//         for(int i=1;i<=n;i++)
//             printf("%lld ",ans[i]);
//         puts("");
//         ull res=0;
//         for(int i=1;i<=n;i++)
//             res^=(ull)i*ans[i];
//         printf("%llu\n",res);
//     }
//     return 0;
// }