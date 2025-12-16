/*
首先考虑nq
首先前缀和
注意到，定了r之后是一个滑窗
那么一次询问就可以转化为O(n)个区间max覆盖
sort之后再做区间覆盖可以做到O(nlogn)单次
有25分了
注意到nq也不过5e8
考虑A性质，定区间长度，那就是滑窗了，容易做到O(nq)
注意B性质R很小，那么可以预处理len<=32的情况，进而预处理出所有询问的答案
32*33/2*n
注意C性质，可以发现区间非常大，可以先预处理[16,n-1000]的解，以及<=16的解
    然后注意到n>=1000只有1e6的区间，离线对每个R进行sort，然后区间覆盖处理
    在解决询问的时候，首先要满足每个R的要求，其次对每个元素预处理<=16的解，来推理
    也可以根据L分组，先预处理一个答案，然后每组增大R来做
大概60分
如果要做到nq，其实是要做到O(1)查找l<i<=r,r-l in [L,R],s_r-s_l最大
    相当于是查找一个平行四边形的极差
    还有个想法是对比i与i+1的决策集合差距，其实就差了一个新的右端点和删掉的假左端点
*/
#include<bits/stdc++.h>
using namespace std;
#define N 50500
#define ll long long 
#define ull unsigned long long
int n,m,a[N],s[N],q,b[N],tot,ql[N],qr[N];
vector<int>f[N],ans[N];
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;++i)cin>>a[i],s[i]=s[i-1]+a[i];
    cin>>q;
    // if(n<=10000&&q<=128){
        for(int l=0;l<n;++l){
            for(int r=l+1;r<=n;++r){
                f[r-l].push_back(s[r]-s[l]);
            }
        }
        for(int l=1;l<=n;++l){
            deque<int>que;
            int len=f[l].size();
            vector<int>now(n);
            for(int i=0;i<=n-1;++i){
                if(i<len){
                    while(!que.empty()&&f[l][que.back()]<f[l][i])que.pop_back();
                    que.push_back(i);
                }
                while(!que.empty()&&que.front()<i-l+1)que.pop_front();
                now[i]=f[l][que.front()];
            }   
            f[l]=now;now.clear();now.shrink_to_fit();
        }
        for(int i=1;i<=q;++i){
            cin>>ql[i]>>qr[i];
            b[++tot]=ql[i];
            b[++tot]=qr[i]+1;
        }
        sort(b+1,b+tot+1);tot=unique(b+1,b+tot+1)-b-1;
        for(int i=1;i<=n;++i){
            ans[i].resize(tot+2,-0x3f3f3f3f);
            int now=1;
            for(int j=b[1];j<b[tot];++j){
                if(j==b[now+1])++now;
                ans[i][now]=max(ans[i][now],f[j][i-1]);
            }
        }
        for(int i=1;i<=q;++i){
            ull as=0;
            ql[i]=lower_bound(b+1,b+tot+1,ql[i])-b;
            qr[i]=lower_bound(b+1,b+tot+1,qr[i]+1)-b;
            for(int j=1;j<=n;++j){
                int mx=-0x3f3f3f3f;
                for(int k=ql[i];k<qr[i];++k)mx=max(mx,ans[j][k]);
                as^=1ull*j*mx;
            }
            cout<<as<<"\n";
        }
        return 0;
    // }
}