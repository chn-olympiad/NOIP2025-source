#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N = 5e4+7;
int n,q,a[N];
ll s[N];
vector<ll> t[N],t2[N];
multiset<ll> st;
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);
    for(int i = 1;i <= n;i++){
        scanf("%d",&a[i]);
        s[i] = s[i-1]+a[i];
    }scanf("%d",&q);
    while(q--){
        int l,r;st.clear();
        scanf("%d%d",&l,&r);
        for(int i = 1;i <= n;i++){t[i].clear();t2[i].clear();}
        for(int i = l;i <= r;i++){
            for(int j = i;j <= n;j++){
                t[j-i+1].push_back(s[j]-s[j-i]);
                t2[j+1].push_back(s[j]-s[j-i]);
            }
        }
        ull res = 0;
        for(int i = 1;i <= n;i++){
            for(ll v:t[i]) st.insert(v);
            for(ll v:t2[i]) st.erase(st.find(v));
            ull mx = *st.rbegin();
            res = (res^((ull)i*mx));
        }
        printf("%llu\n",res);
    }
    return 0;
}
