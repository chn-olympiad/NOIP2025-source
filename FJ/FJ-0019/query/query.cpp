#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef pair<int,int> pint;
namespace qwq{

    const int N=50050,Inf=0x3f3f3f3f3f3f3f3f;
    typedef unsigned long long u64;
    int n,q,a[N],sum[N];
    vector<int> ans[N];
    int ans2[N][30];
    int ans3[N];
    signed mian(){
        freopen("query.in","r",stdin);
        freopen("query.out","w",stdout);
        std::ios_base::sync_with_stdio(0);
        cin.tie(0);
        cout.tie(0);
        cin >> n;
        for(int i=1;i<=n;++i) cin >> a[i];
        for(int i=1;i<=n;++i) sum[i]=sum[i-1]+a[i];
//        if(n<=3000 && q<=50){
//            for(int i=0;i<=n+5;++i) ans[i]=vector<int>(n+5,-Inf);
//        }
//        else{
//            for(int i=0;i<=n+5;++i) ans[i]=vector<int>(35,-Inf);
//        }
        cin >> q;
        int qq=q;
        while(q--){
            int L,R;
            cin >> L >> R;
            if(n<=4000 && qq<=50){
                for(int i=0;i<=n+5;++i) ans[i]=vector<int>(R+3,-Inf);
                for(int l=1;l<=n;++l){
                    for(int r=min(n,l+R-1);r>=l;--r){
                        ans[l][r-l]=(r-l+1>=L&&r-l+1<=R?sum[r]-sum[l-1]:-Inf);
                        ans[l][r-l]=max(ans[l][r-l],ans[l-1][r-l+1]);
                        ans[l][r-l]=max(ans[l][r-l],ans[l][r-l+1]);
                    }
                }
                u64 Ans=0;
                for(int i=1;i<=n;++i) Ans^=(u64)(i*ans[i][0]);
                cout << Ans << "\n";
            }
            else if(R<=32){

                memset(ans2,-64,sizeof(ans2));
                for(int l=1;l<=n;++l){
                    for(int r=min(n,l+R-1);r>=l;--r){
                        ans2[l][r-l]=(r-l+1>=L&&r-l+1<=R?sum[r]-sum[l-1]:-Inf);
                        ans2[l][r-l]=max(ans2[l][r-l],ans2[l-1][r-l+1]);
                        ans2[l][r-l]=max(ans2[l][r-l],ans2[l][r-l+1]);
                    }
                }
                u64 Ans=0;
                for(int i=1;i<=n;++i) Ans^=(u64)(i*ans2[i][0]);
                cout << Ans << "\n";
            }
            else if(L==R){
                deque<pint> q;
                for(int i=1;i<=n;++i){
                    if(i+L-1<=n){
                        pint t=pint(i,sum[i+L-1]-sum[i-1]);
                        while(!q.empty() && t.second>q.back().second){
                            q.pop_back();
                        }
                        q.push_back(t);
                    }
                    while(!q.empty() && q.front().first+L-1<i) q.pop_front();
                    ans3[i]=q.front().second;
                }
                u64 Ans=0;
                for(int i=1;i<=n;++i) Ans^=(u64)(i*ans3[i]);
                cout << Ans << "\n";

            }
        }


        return 0;
    }
}
signed main(){
    qwq::mian();
    return 0;
}
