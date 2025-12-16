#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
int n;
LL sum[50005],ans[50005];
multiset<LL> o;
vector<LL> add[50005],del[50005];
unsigned long long shu(LL x){
    if (x>=0){return (unsigned long long)(x);}
    if (x==LLONG_MIN){return ((unsigned long long)(LLONG_MAX)+1ULL);}
    unsigned long long res=ULLONG_MAX;
    return ++(res-=(unsigned long long)(abs(x)));
}
unsigned long long solve(int L,int R){
    o.clear();
    for (int i=1;i<=n;++i){add[i].clear();del[i].clear();}
    for (int k=L;k<=R;++k){
        for (int l=1,r;l<=n-k+1;++l){
            r=l+k-1;
            add[l].push_back(sum[r]-sum[l-1]);
            if (r^n){del[r+1].push_back(sum[r]-sum[l-1]);}
        }
    }
    unsigned long long ans=0LL;
    for (int i=1;i<=n;++i){
        for (auto &&j : add[i]){o.insert(j);}
        for (auto &&j : del[i]){o.erase(o.find(j));}
//cerr<<i<<" "<<(*prev(o.end()))<<endl;
        ans^=shu(*prev(o.end()))*shu((LL)(i));
    }
    return ans;
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);
    for (int i=1;i<=n;++i){scanf("%lld",sum+i);sum[i]+=sum[i-1];}
    int T,l,r;scanf("%d",&T);++T;while (--T){scanf("%d%d",&l,&r);printf("%llu\n",solve(l,r));}
    return 0;
}
